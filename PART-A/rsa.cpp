#include <bits/stdc++.h>
using namespace std;

int gcd(int a,int b){
  while(b!=0){
    int temp=b;
    b=a%b;
    a=temp;
  }
  return a;
}


int find_e(int phi){
  int e=2;
  while(e<phi){
    if(gcd(e,phi)==1)
      return e;
    e++;
  }
  return -1;
}

int find_d(int e,int phi){
  int k=1;
  while(true){
    if((1+k*phi)%e==0)return (1+k*phi)/e;
    k++;
  }
}


int power(int b, int e, int n){
  int k=1;
  while(e>0){
    k=(k*b)%n;
    e--;
  }
  return k;
}



int main(){
  int p=17,q=23;
  int n=p*q;
  int phi=(p-1)*(q-1);
  int e=find_e(phi);
  int d=find_d(e,phi);
  cout<<"PUBLIC KEY : "<<e<<" "<<n<<endl;
  cout<<"PRIVATE KEY: "<<d<<" "<<n<<endl;
  string m;
  cout<<"ENTER THE MESSAGE\n";
  cin>>m;
  vector<int>cipher;
  for(char ch:m){
    int c=power((int)ch,e,n);
    cipher.push_back(c);
  }

  cout<<"THE ENCRYPTED MESSAGE IS\n";
  for(auto i:cipher){
    cout<<i<<" ";
    
  }
  cout<<endl;

  cout<<"DEVRYPTED MESSAGE\n";
  for(int x:cipher){
    char ch=(char)power(x,d,n);
    cout<<ch;

  }
  return 0;
}
