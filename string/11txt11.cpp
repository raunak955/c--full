#include<iostream>  //do string ko concatenate karo(without +)
using namespace std;

int main(){
  string  s1= "raunak";
  string s2 = "kumar";
 
  for(char ch : s2){
    s1.push_back(ch);
  }
  cout << s1;

  // for(int i =0; i<s2.length(); i++){
  //   s1.push_back(i);
  // }
  // cout<< s1;
  return 0;
}