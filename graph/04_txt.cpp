#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;

class graph {
  int v;
  list<int> *l;

  public:
  graph(int v){
   this->v =v;
   l = new list<int> [v];
  }

  
  void addEdge(int u,int v){
    l[u].push_back(v);
    l[v].push_back(u);
  }
   
  bool isCycleUndirBFS(int src, vector<bool> &vis){ // bfs code
    queue<pair<int,int>> q;

    q.push({src, -1});
    vis[src] = true;

    while(q.size() >0){
      int u= q.front().first;
      int parU = q.front().second;
      q.pop();

      list<int> neighbors = l[u];
      for(int v: neighbors){
        if(!vis[v]){
          q.push({v,u});
          vis[v] = true; 
        }else if(v != parU){ // cycle condition
          return true;
        }
      }
    }
    return false;
  }
  bool isCycle(){
   vector<bool> vis(v, false);

   for(int i=0;i<v;i++){
    if(!vis[i]){
      if(isCycleUndirBFS(i,vis)){
        return true;
      }
    }
   }
   return false;
  }
};

int main(){
  graph g(5);

    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(0,3);
    g.addEdge(1,2);
    g.addEdge(3,4);
   

   cout<< g.isCycle()<<endl;
   
  return 0;
}