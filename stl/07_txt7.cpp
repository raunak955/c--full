#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 // unique keys are present, duplicate are not allowed 
 // not neccessary it should be in sorted form
 // Hashing 
 // insert, search delete constant time hoga
int main(){
  unordered_map<int,int> m;
  
  m.insert(make_pair(20,30));
  m.insert(make_pair(30,300));
  m.insert(make_pair(40,310));
  m.insert(make_pair(20,320));
  m.insert(make_pair(50,30));

   for(auto it = m.begin(); it != m.end(); it++){
    cout<<it->first<<" "<<it->second<<endl;
  }
  return 0;
}