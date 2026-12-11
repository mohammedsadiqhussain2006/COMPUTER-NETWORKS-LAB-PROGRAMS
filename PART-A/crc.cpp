#include <bits/stdc++.h>
using namespace std;


string crc(string data,string poly,bool erchk){
  string rem=data;
  if(!erchk){
    for(int i=0;i<poly.length()-1;i++)
      rem.append("0");

  }

  for(int i=0;i<rem.length()-poly.length()+1;i++){
    if(rem[i]=='1'){
      for(int j=0;j<poly.length();j++){
        rem[i+j]=(rem[i+j]==poly[j])?'0':'1';
      }
    }
  }
  return rem.substr(rem.length()-poly.length()+1);
}


int main(){
  string data;
  cin>>data;
  //string poly="10001000000100001";
  string poly="1011";
  string rem=crc(data,poly,0);
  string codeword=data+rem;


  cout<<"THE CODEWORD: "<<codeword<<endl;


  cout<<"ENTER THE CODEWORD "<<endl;
  cin>>codeword;
  string recv=crc(codeword,poly,1);
  if(stoi(recv)==0)cout<<"NO ERROR"<<endl;
  else cout<<"error detected"<<endl;
  return 0;
}



