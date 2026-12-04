#include<iostream>
using namespace std;

bool palindrome(string s, int st, int end){  // this code for palindrome by recursion
if(st >= end){
  return true;
}
if(s[st] != s[end]){
  return false;
}
return palindrome(s,st+1, end-1);
}
int main(){
  string  s= "pagal";
  int st =0, end = s.size()-1;
  cout<< palindrome(s, st, end);
  return 0;
}