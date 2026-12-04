#include<iostream>
#include<vector>
using namespace std;

void subSeq(int arr[],int i,int n, vector<int> &ans){
if(i ==n){
  for(int val : ans){
    cout<< val<<" ";
  }
cout<< endl;
return;
}
ans.push_back(arr[i]);
subSeq(arr, i+1, n, ans);

ans.pop_back();
subSeq(arr, i+1, n, ans);
}

int main(){
  int arr[] ={1,2,3};
  int n =3;
  vector<int> ans;

  cout<<"All subsequence: "<<endl;
  subSeq(arr, 0, n, ans);

 
  return 0;
}