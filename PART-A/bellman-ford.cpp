#include <bits/stdc++.h>
using namespace std;


struct Edge{
  int u,v,w;
};

int main(){
  int e,v;
  cout<<"ENTER THE NUMMBER OF EDGES AND VERTICES:";
  cin>>e>>v;
  Edge edges[e];

  cout<<"ENTER THE SOURCE DESTINATION AND EDGE WEIGHT: "<<endl;
  for(int i=0;i<e;i++){
    cin>>edges[i].u>>edges[i].v>>edges[i].w;
  }

  int src;
  cout<<"ENTER THE SOURCE DESTINATION";
  cin>>src;
  int dist[100];
  for(int i=0;i<v;i++)dist[i]=999;

  dist[src]=0;

for(int i=1;i<v;i++){
  for(int j=0;j<e;j++){
    int u=edges[j].u;
    int v=edges[j].v;
    int w=edges[j].w;
    if(dist[u]!=999 and (dist[u]+w<dist[v]))
        dist[v]=dist[u]+w;
  }
}


for(int j=0;j<e;j++){
  int u=edges[j].u;
  int v=edges[j].v;
  int w=edges[j].w;

  if(dist[u]!=999 and (dist[u]+w)<dist[v])
  {cout<<"NEGATIVE CYCLE DETECTED";
  return 0;}
}


cout<<"DIST FROM SRC"<<endl;
for(int i=0;i<v;i++){
  cout<<src<<"->"<<i<<": "<<dist[i]<<endl;
}
return 0;
}
