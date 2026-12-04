#include<iostream>
#include<vector>
using namespace std;

int binSea(vector<int> &arr,int tar, int st, int end){   // binary search by recursion
if(st > end){
  return -1;
}

 int mid = st +(end -st)/2;
if(arr[mid]== tar){
  return mid;
}

if(tar < arr[mid]){
  return binSea(arr, tar, st, mid -1);
}else{
  return binSea(arr, tar, mid+1, end);
}
}
int main(){
  vector<int> arr ={3,5,8,9,10};
  int tar = 9;
  int st=0;
  int end = arr.size()-1;
  int result = binSea(arr, tar, st, end);
  
  if(result != -1){
    cout<< "element is found :"<< result;
  }else{
    cout<< "element is not found :";
  }
  return 0;
}