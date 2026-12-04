#include<iostream>  // count inversion
#include<vector>
using namespace std;
int merge(vector<int> &arr,int st, int end, int mid){
  vector<int> temp;
  int i =st, j = mid+1;
  int invcount =0;

  while(i<=mid && j<=end){
    if(arr[i]<= arr[j]){
      temp.push_back(arr[i]);
      i++;
    }else{
      temp.push_back(arr[j]);
      j++;
      invcount+= mid-i+1;
    }
  }
    while(i<=mid){
     temp.push_back(arr[i]);
      i++; 
    }
    while(j<=end){
      temp.push_back(arr[j]);
      j++;
    }
    for(int idx=0; idx<temp.size(); idx++){
      arr[idx+st] = temp[idx];
    }
  return invcount;
}
int mergeSort( vector<int> &arr,int st, int end){
  if(st>=end){
    return 0;
  }
int mid = st +(end-st)/2;

int leftIncount = mergeSort(arr, st, mid);
int rightIncount = mergeSort(arr, mid+1, end);

int invcount = merge(arr, st, end, mid);
  
  return leftIncount+ rightIncount+ invcount;
}
int main(){
  vector<int> arr= {6,3,5,2,7};

 cout<<  mergeSort(arr, 0, arr.size()-1);
  return 0;
}