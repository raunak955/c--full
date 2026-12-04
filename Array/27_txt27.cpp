#include<iostream>
#include<unordered_map>
using namespace std;

bool isAnagram(string s, string t){  // optimised way to valid anagram
  if(s.length() != t.length()){
    return false;
  }
  unordered_map<char, int> mp;

  for(char ch : s){
    mp[ch]++;
  }
  for(char ch : t){
    mp[ch]--;
  }
  for(auto x : mp){
    if(x.second !=0){
      return false;
    }
  }
  return true;
}
int main(){
  string s = "listen";
  string t = "silent";

  cout<< isAnagram(s,t);
  
  return 0;
}