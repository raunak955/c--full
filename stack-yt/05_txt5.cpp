#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
  string str = "raunak";    // reverse string by using stack
 
  stack<int> s;
  
  for(int i=0; i<str.size(); i++){
    char ch = str[i];
    s.push(ch);
  }
  string ans ="";

  while(!s.empty()){
    char ch = s.top();
    ans.push_back(ch);

    s.pop();
  }

  cout<< ans<<endl;

  return 0;
}