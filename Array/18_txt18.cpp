#include<iostream>
#include<algorithm>
using namespace std;

void moveZero(int arr[], int n){
  int nonZeroindex =0;
  for(int i=0; i< n; i++){
    if(arr[i] != 0){
      swap(arr[i], arr[nonZeroindex]);
      nonZeroindex++;
    }
  }
}

int main(){
  int  arr[]= {2,0,0,7,5,4};
  int n=6;
  moveZero(arr, n);

  for(int i=0; i<n; i++){
    cout<< arr[i];
  }
  return 0;
}