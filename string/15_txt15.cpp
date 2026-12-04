#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

char maxFrequency(string s){
  vector<int> freq(256, 0);
  int maxcount = 0;
  char ans =s[0];

  for(char ch : s){
    freq[ch]++;
  
    if(freq[ch] > maxcount){
      maxcount = freq[ch];
      ans = ch;
    }
  }
  return ans;
}

int main(){
  string s1="aabbbbccdd";

  cout<< maxFrequency(s1);
  return 0;
}