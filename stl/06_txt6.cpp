#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
  // map create
  map<int,int> m;
  m.insert(make_pair(20,30));
  m.insert(make_pair(30,300));
  m.insert(make_pair(40,310));
  m.insert(make_pair(20,320));
  m.insert(make_pair(50,30));
  m[100] = 60; //insert kr skte ho value ko , update ke deta hai
  
  //search
  // if(m.count(20))
  // cout<<m[20];

  m.erase(20); // delete operation;
  
  for(auto it = m.begin(); it != m.end(); it++){
    cout<<it->first<<" "<<it->second<<endl;
  }
  return 0;
}