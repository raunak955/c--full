#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<map>
using namespace std;

int main(){
  map<string, int> m;

  m["tv"] = 100;
  m["laptop"]= 100;
  m["headphones"]= 50;
 m["tablet"]= 120;
 m["watch"]= 30;

 m.emplace("camera",25);

 m.erase("tv");  // delete tv
  for(auto p : m){
    cout<< p.first<<" "<< p.second<<endl;
  }

  // cout<< "count="<< m["laptop"]<<endl;

  if(m.find("camera") != m.end()){
    cout<< "found\n";
  }else{
  cout<< "not found\n";
  }
  return 0;
}