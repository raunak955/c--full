#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
  // pair<string, int> p;
  // two method insert
  // p = make_pair("raunak", 30);

  // p.first = "raunak";
  // p.second = 30;

  pair<string, pair<int,int>> p;

  // p.first = "raunak";
  // p.second.first = 22;
  // p.second.second = 60;

  p = make_pair("raunak", make_pair(22, 60));

  cout<<p.first<<" "<< p.second.first<<" "<<p.second.second<< endl;
  return 0;
}