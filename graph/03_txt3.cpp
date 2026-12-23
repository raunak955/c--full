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

  bool isCycleUndirDFS(int src,int par, vector<bool> &vis){  // dfs algorithm - tc-0(v+e)
    vis[src] = true;
    list<int> neighbors = l[src];

    for(int n: neighbors){
      if(!vis[n]){
        if(isCycleUndirDFS(n ,src,vis)){
          return true;
        }
      }else if(n != par){
        return true;
      }
    }
    return false;
  }

  bool isCycle(){
   vector<bool> vis(v, false);

   for(int i=0;i<v;i++){
    if(!vis[i]){
      if(isCycleUndirDFS(i,-1, vis)){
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