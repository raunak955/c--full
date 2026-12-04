#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
  queue<int>q;

  q.push(1);
  q.push(2);
  q.push(3);

  // value print kre
  int n = q.size();
  
  while(n--){
    cout<< q.front()<<" ";
    q.push(q.front());
    q.pop();
  }
  
  cout<< q.size();

  return 0;
}