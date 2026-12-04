#include<iostream>  // permutation of the set
#include<vector>
using namespace std;

void permuArr(vector<int> arr,int idx,vector<int>ans){
if(idx == arr.size()){
  for(int val : arr){
  cout<< val <<" ";
}
cout<< endl;
return;
}
for(int i =idx; i<arr.size();i++){
  swap(arr[idx], arr[i]);

permuArr(arr, idx+1, ans);

swap(arr[idx],arr[i]);
}
}
int main(){
  vector<int> arr ={1,2,3};
  vector<int> ans;
permuArr(arr, 0, ans);
  return 0;
}