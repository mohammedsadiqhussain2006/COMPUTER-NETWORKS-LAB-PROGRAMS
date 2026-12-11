#include <iostream>
#include <sys/socket.h>
#include <unistd.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <cstring>
using namespace std;

int main(){
  int sock;
  struct sockaddr_in server,client;
  socklen_t len =sizeof(client);
  server.sin_family=AF_INET;
  sock=socket(AF_INET,SOCK_DGRAM,0);
  server.sin_port=htons(8080);
  server.sin_addr.s_addr=INADDR_ANY;
  bind(sock,(struct sockaddr*)&server,sizeof(server));
  char msg[1024],temp[100];


  recvfrom(sock,temp,sizeof(temp),0,(struct sockaddr*)&client,&len);
  cout<<"SERVER STARTED"<<endl;

  while(true){
    cout<<"ENTER MESSAGE";
    cin.getline(msg,sizeof(msg));
    sendto(sock,msg,strlen(msg),0,(struct sockaddr*)&client,len);
  }
  close(sock);
  return 0;
  
}
