#include<iostream>
using namespace std;

void solve(string s,string ans, int i ){
if(i == s.length()){
  cout<< ans<< endl;
  return;
}

// include
solve(s, ans+s[i], i+1);

// exclude
solve(s, ans, i+1);
}
int main(){
  string s = "abc";
  string ans;
 solve(s, ans, 0);
  return 0;
}