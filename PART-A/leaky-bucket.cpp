#include <bits/stdc++.h>
using namespace std;


int main()
{
  int n,bucketsize,outputrate;
  cout<<"ENTER THE NUMBER PACKETS"<<endl;
  cin>>n;
  cout<<"ENTER BUCKETSIZE AND OUTPUTRATE"<<endl;
  cin>>bucketsize>>outputrate;
  int bucket=0;
  for(int i=0;i<n;i++){
    int packet;
    cout<<"ENTER PACKET SIZE"<<endl;
    cin>>packet;
    if(bucket+packet<=bucketsize){
      cout<<"packet accepted"<<endl;
      bucket+=packet;

    }
    else{cout<<"PACKET DROPPED"<<endl;}
    cout<<"\nDATA IN BUCKET: "<<bucket;
    int sent=min(bucket,outputrate);
    bucket-=sent;
    cout<<"\nPACKETS SENT: "<<sent;
    cout<<"\nREMAINING DATA: "<<bucket<<endl;


  }

  while(bucket>0){
    int sent=min(bucket,outputrate);
    bucket-=sent;

    cout<<"\nPACKETS SENT: "<<sent;
    cout<<"\nREMAINING DATa: "<<bucket<<endl;
  }
  return 0;
}
