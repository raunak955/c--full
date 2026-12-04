#include<iostream>
#include<string>
using namespace std;

int main(){
  // string s ="aabbccc";
  

  // cout<< freq[0] << " "<< freq[1];


  // to find single number
  string s= "aabbcdd";
  int freq[26]= {0};
  for(char ch : s){
  freq[ch - 'a']++;
  }

 for(char ch : s){
  if(freq[ch -'a']== 1){
    cout<< ch;
    break;
  }
 }
  return 0;
}