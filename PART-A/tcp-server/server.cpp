#include <iostream>
#include <cstring>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <fstream>
using namespace std;


int main(){
  int server_fd,client_fd;
  struct sockaddr_in server;
  char filename[100],buffer[1024];

  server_fd=socket(AF_INET,SOCK_STREAM,0);
  server.sin_family=AF_INET;
  server.sin_port=htons(8080);
  server.sin_addr.s_addr=INADDR_ANY;


  bind(server_fd,(struct sockaddr *)&server,sizeof(server));

  listen(server_fd,5);
  client_fd=accept(server_fd,NULL,NULL);

  memset(filename,0,sizeof(filename));
  recv(client_fd,filename,sizeof(filename)-1,0);


  cout<<"REQUESTED FILE: "<<filename<<endl;

  ifstream file(filename);
  if(!file){
    strcpy(buffer,"FILE NOT FOUND");
    send(client_fd,buffer,strlen(buffer),0);
  }
  else{
    while(file.read(buffer,sizeof(buffer))|| file.gcount()>0){
      send(client_fd,buffer,file.gcount(),0);
    }
    file.close();
  }
  shutdown(client_fd,SHUT_WR);
  close(client_fd);
  close(server_fd);
  return 0;
}
