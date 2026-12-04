#include<iostream>
using namespace std;
#include<vector>
// void binSear(int arr[], int n, int tar){
//   int st =0, end = n-1;
//   while(st<=end){
//     int mid = st +(end-st)/2;
    
//       if(arr[mid] == tar){
//       cout<< mid;
//       return;
//       }else if(tar<arr[mid]){
//         end = mid -1;
//       }else{
//         st = mid +1;
//       }
//     }
    
//   }

int binSear(vector<int> arr, int tar, int st, int end){
if(st<= end){
  int mid = st +(end -st)/2;

  if(arr[mid] == tar) return mid;
  else if(tar < arr[mid]){
    return binSear(arr, tar, st, mid -1);
  }else{
    return binSear(arr, tar, mid+1, end);
  }
}return -1;
}
int main(){
  vector<int> arr = {-1,0,3,5,9,12};
  int tar =9;
  int st =0;
  int end =arr.size()-1;
  cout<<binSear( arr,tar,st, end);
  return 0;
}