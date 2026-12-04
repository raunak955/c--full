#include<iostream>
#include<vector>
using namespace std;   //  subsequences with given sum

void subSeq(int arr[],int i,int n, vector<int> &ans, int sum,int tar){
  if(i==n){
if(sum ==tar){
  for(int val : ans){
    cout<< val<<" ";
  }
cout<< endl;
}
return;
}
ans.push_back(arr[i]);
subSeq(arr, i+1, n, ans, sum+arr[i], tar);

ans.pop_back();
subSeq(arr, i+1, n, ans,sum, tar);
}

int main(){
  int arr[] ={1,2,3};
  int n =3;
  int tar =3;
  vector<int> ans;

  cout<<"All target "<<endl;
  subSeq(arr, 0, n, ans,0, tar);

 
  return 0;
}