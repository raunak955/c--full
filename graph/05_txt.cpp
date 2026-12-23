#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<stack>
using namespace std;

class Graph{
  int V;
  list<int> *l;

  public: 
  Graph(int V){
    this->V = V;
    l = new list<int> [V];
  }

  void addEdge(int u, int v){
   l[u].push_back(v); // only directed edges
  }

  // cycle detection
  bool isCycleDirDfs(int curr, vector<int> &vis, vector<int> &recPath){  // O(v+e)
    vis[curr] = true;
    recPath[curr] = true;
    
    for(int v: l[curr]){
      if(!vis[v]){
        if(isCycleDirDfs(v, vis, recPath)){
          return true;
        }
      }else if(recPath[v]){
       return true;
      }
    }

    recPath[curr] = false;
    return false;
  }

  bool isCycle(){
    vector<int> vis(V, false);
    vector<int> recPath(V, false);

    for(int i=0;i<V;i++){
      if(!vis[i]){
        if(isCycleDirDfs(i,vis,recPath)){
          return true;
        }
      }
    }
    return false;
  }
};
int main(){
   Graph g(4);

   g.addEdge(1,0);
   g.addEdge(0,2);
   g.addEdge(2,3);
   g.addEdge(3,0);

   cout<< g.isCycle() <<endl;
  return 0;
}