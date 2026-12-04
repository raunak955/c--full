#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
  priority_queue<int, vector<int>, greater<int>> q;

  q.push(5);
  q.push(9);
  q.push(4);
 q.push(10);

  while(!q.empty()){       // in sorted manner decending order
    cout<< q.top()<<" ";
    q.pop();
  }
  cout<< endl;
  return 0;
}

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
  priority_queue<int> q;

  q.push(5);
  q.push(9);
  q.push(4);
 q.push(10);

  while(!q.empty()){       // in sorted manner acending order
    cout<< q.top()<<" ";
    q.pop();
  }
  cout<< endl;
  return 0;
}