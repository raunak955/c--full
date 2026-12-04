#include<iostream>
#include<vector>
#include<list>
using namespace std;

int main(){
  list<int> l;

  l.push_back(1);
  l.push_back(3);
  l.push_front(4);
  l.push_front(5);

  l.pop_back(); // delete 3
  l.pop_front();  // delete 5

  for(int val : l){
    cout<< val << " ";
  }
  cout<< endl;
  return 0;
}