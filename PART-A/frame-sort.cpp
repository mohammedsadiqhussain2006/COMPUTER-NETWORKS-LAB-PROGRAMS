#include <iostream>
#include <ctime>
#include <algorithm>
#include <cstdlib>
#include <vector>

using namespace std;

struct Frame{
  int data;
  int seqno;
};
int main(){
  int n;
  cin>>n;
  int data,sno;
  vector<Frame>frames;
  srand(time(0));
  for(int i=0;i<n;i++){
      cin>>data;
      sno=rand()%500;
      Frame temp;
      temp.data=data;
      temp.seqno=sno;
      frames.push_back(temp);
  }
  for(auto f:frames)
    cout<<f.seqno<<" : "<<f.data<<endl;
  for(int i=0;i<n-1;i++){
    for(int j=0;j<n-i-1;j++){
      if(frames[j].seqno>frames[j+1].seqno){
        Frame temp=frames[j];
        swap(frames[j],frames[j+1]);
      }
    }
  }

  cout<<"AFTER SORTING THE FRAMES: ";
  for(auto f: frames){
    cout<<f.seqno<<" : "<<f.data<<endl;
  }
  return 0;

}
