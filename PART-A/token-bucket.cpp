#include <bits/stdc++.h>
using namespace std;


int main(){
  int n,bucketsize,tokenrate;

  cout<<"ENTER THE NUMBER OF PACKETS AND BUCKETSIZE: "<<endl;
  cin>>n>>bucketsize;
  cout<<"ENTER TOKEN GENERATION RATE:";
  cin>>tokenrate;

  int tokens=0;

  for(int i=0;i<n;i++){
    int packet;
    cout<<"ENTER PACKET SIZE";
    cin>>packet;
    tokens=min(bucketsize,tokens+tokenrate);
    cout<<"AVAILABLE TOKENS: "<<tokens<<endl;
    if(packet<=tokens){
      tokens-=packet;
      cout<<"PACKET TRANSMITTED";
    }
    else{
      cout<<"PACKET DROPPED"<<endl;
    }
    cout<<"REMAINING TOKENS: "<<tokens<<endl;
  }
  return 0;
}
