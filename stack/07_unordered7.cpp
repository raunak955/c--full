#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<map>
#include<unordered_map>
using namespace std;

int main(){
  unordered_map<string, int> m;

  m.emplace("tv", 100);
  m.emplace("laptop", 52);
   m.emplace("watch", 16);
    m.emplace("mobile", 100);

 
  for(auto p : m){
    cout<< p.first<<" "<< p.second<<endl;
  }
  return 0;
}