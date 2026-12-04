#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
  // stock prices
  vector<int> price ={100,80, 60,70,60,75,85};
int n =7;
 // solution
 vector<int> ans(price.size(), 0);
  stack<int> s;

  for(int i=0; i<n; i++){
    while(s.size() > 0 && price[s.top()] <= price[i]){
      s.pop();
    }
    if(s.empty()){
      ans[i] = i+1;
    }else{
     ans[i] = i - s.top(); // i - prevHigh05_txt
    }
    s.push(i);
  }

  for(int val : ans){
    cout<< val << " ";
  }
  cout<<endl;
  
}