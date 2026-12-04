#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main(){
  string s ="jhjsah78749";
int digits =0;
  for(char ch : s){
    if(isdigit(ch)){
      digits++;
    }
  }
  cout<<"digits :"<< digits<< endl;
  return 0;
}