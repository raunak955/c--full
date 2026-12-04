#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
 
vector<int> leaders(vector<int> arr){
  vector<int> ans;
  int maxRight =INT_MIN;

  for(int i = arr.size()-1; i<=0; i--){
    if(arr[i] > maxRight){
      ans.push_back(arr[i]);
      maxRight = arr[i];
    }
  }
  reverse(ans.begin(), ans.end());
  return ans;
}

int main(){
  vector<int> arr  = {10, 22, 12,3,0,6};
 vector<int> result = leaders(arr);
  
 for( int x : result){
  cout<< x <<" ";
 }
  return 0;
}