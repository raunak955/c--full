#include<iostream>
#include<vector>
#include<list>
#include<deque>
using namespace std;

int main(){
  deque<int> d;

  d.push_back(1);
  d.push_back(3);
  d.push_front(4);
  d.push_front(5);

  d.pop_back(); // delete 3
  d.pop_front();  // delete 5

  for(int val : d){
    cout<< val << " ";
  }
  cout<< endl;
  return 0;
}