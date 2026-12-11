#include <iostream>
#include <sys/socket.h>
#include <unistd.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <cstring>
using namespace std;


int main(){
    struct sockaddr_in server;
    char filename[100],buffer[1024];
    int n;

    int sock=socket(AF_INET ,SOCK_STREAM,0);
    server.sin_family=AF_INET;
    server.sin_port=htons(8080);
    server.sin_addr.s_addr=inet_addr("127.0.0.1");
    
    connect(sock,(struct sockaddr *)&server,sizeof(server));

    cout<<"ENTER FILE NAME";
    cin>>filename;

    send(sock,filename,strlen(filename),0);
    cout<<"FILE CONTENTS"<<endl;

    while((n=recv(sock,buffer,sizeof(buffer),0))>0){
      cout.write(buffer,n);
    }
    cout<<endl;

    close(sock);
    return 0;
}
