#include<iostream>
using namespace std;

bool palindrome(string s, int st, int end){
if (st>= end){
  return true;
}
if(s[st] != s[end]){
  return false;
}
return palindrome(s, st+1, end-1);
}
int main(){
  string s ="madam";
  int st = 0, end = s.length()-1;

  if( palindrome(s, st, end)){
    cout<<"true";
  }else{
    cout<< "false";
  }
  return 0;
}