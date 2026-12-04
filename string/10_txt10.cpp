#include<iostream>   // to find string is palindrome or not
#include<string>
#include<cctype>
#include<algorithm>
using namespace std;

int main(){
  string s ="raunak";
  string  temp = s;
  
  reverse(temp.begin(), temp.end());

  if(s== temp){
    cout<<" palindrome hai";
  }else{
    cout<<"palindrome nhi hai";
  }
  return 0;
}