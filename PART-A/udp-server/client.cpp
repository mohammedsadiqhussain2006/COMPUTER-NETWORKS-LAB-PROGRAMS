#include <iostream>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <cstring>
#include <unistd.h>

using namespace std;


int main(){
  int sock;
  struct sockaddr_in server;
  socklen_t len=sizeof(server);
  char msg[1024];
  server.sin_family=AF_INET;
  server.sin_port=htons(8080);
  server.sin_addr.s_addr=inet_addr("127.0.0.1");
  sock=socket(AF_INET,SOCK_DGRAM,0);
  sendto(sock,"hi",2,0,(struct sockaddr*)&server,len);

  cout<<"CLIENT WAITING";
  while(true){
    int n=recvfrom(sock,msg,sizeof(msg)-1,0,(struct sockaddr*)&server,&len);
    if(n>0){
      msg[n]='\0';
      cout<<"SERVER: "<<msg<<endl;
      if(strcmp(msg,"exit")==0)break;
    }
  }
  close(sock);
  return 0;

}
