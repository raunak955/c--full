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
   // arr = new int[v]
  }

  void  addEdge(int u, int v){
    l[u].push_back(v);
    l[v].push_back(u);
  }

 // bfs traversal
 void bfs(){ // tc- 0(V + E)
  queue<int> q;
  vector<bool> vis(v, false);

  q.push(0);
  vis[0] = true;

  while(q.size() > 0){
    int u = q.front(); // u-v
    q.pop();

    cout<< u <<" ";

    for(int v : l[u]){  // v -> immediate neigh
      if(!vis[v]){
        vis[v] = true;
        q.push(v);
      }
    }
  }
    cout<< endl;
 }

 //DFS Traversal
 void dfsHelper(int u, vector<bool> &vis){ // tc- 0(V+E))
  cout<< u << " ";
  vis[u] = true;

  for(int v: l[u]){
    if(!vis[v]){
      dfsHelper(v, vis);
    }
  }
 }

 void dfs(){
  int src = 0;
  vector<bool> vis(v, false);

  // for(int i=0;i<v;i++){   // ye wala loop jb discoonected graph rhega tb use krna hai
  //   if(!vis[i]){
  //    dfsHelper(i, vis);
  //   }
  // }
  
    dfsHelper(src, vis);
  cout<<endl;
 }
};

int main(){
  graph g(5);

    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(1,3);
   g.addEdge(2,4);

   cout<< "dfs : ";
   g.dfs();

   cout<< "bfs : ";
   g.bfs();
  return 0;
}