#include<iostream>
#include<vector>
using namespace std;  // count subsequences
void printsubSet( vector<int> &arr, vector<int> &ans, int i){
if( i== arr.size()){ 
  for(int val :ans){
    cout<< val << " ";
  }
  cout<< endl;
  return;
}
// include
ans.push_back(arr[i]);
 printsubSet(arr, ans, i+1);

ans.pop_back();
 // exclude
 printsubSet(arr, ans, i+1);
}
int main(){
  vector<int> arr = {1,2,3};
  vector<int> ans;
   printsubSet(arr, ans, 0);
  return 0;
}