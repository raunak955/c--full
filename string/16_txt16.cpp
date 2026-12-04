#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

char lastNonrep(string s){
vector<int> freq(256, 0);

for(char ch : s){
  freq[ch]++;
}
for(int i=s.length()-1; i>= 0; i--){
  if(freq[s[i]]==1){
   return s[i];
  }
}
return '\0';
}

int main(){
  string s= "aabbccdg";
  cout<<lastNonrep(s);
  return 0;
}