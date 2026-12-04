#include<iostream>
#include<vector>
using namespace std;  // print all subsequences

void solve(int arr[],int n,int idx,vector<int> &ans){
 if(idx== n){
  for(int i=0; i<ans.size(); i++)
  cout<< ans[i]<<" ";
cout<< endl;
return;
  }
// take
  ans.push_back(arr[idx]);
  solve(arr, n, idx+1, ans);

  // backtrack
  ans.pop_back();

  // not take
  solve(arr, n, idx+1, ans);
 
}
int main(){
  int arr[] = {1,2,3};
  vector<int> ans;

  solve(arr, 3,0,ans);
  return 0;
}