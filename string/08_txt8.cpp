#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main(){
  // string str = "RAUNAK";

  // for(int i =0; i<str.length(); i++){
  //   str[i] = tolower(str[i]);
  // }
  //   cout<< str;


  // here we find no of spaces in string
 int spaces =0;
  string s = "Hii i am raunak kumar";

  // for(char ch : s){
  // if( ch==' '){
  //   spaces++;
  // }
  // }

  for(int i=0; i< s.length(); i++ ){
    if(s[i] == ' '){
    spaces++;
    }
  }
  cout<< "spaces :"<<spaces<<endl; 
  return 0;
}