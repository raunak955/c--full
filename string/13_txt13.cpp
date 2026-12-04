#include<iostream>
#include<string>
using namespace std;

int main(){
  string s1 ="raunak";
  string s2="";
  for(char ch :s1){
   s2.push_back(ch);
  }
  cout<< s2;
  return 0;
}