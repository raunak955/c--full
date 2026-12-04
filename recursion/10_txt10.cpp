#include<iostream>
using namespace std;

int sumArr(int arr[], int n){  // sum of array by recursion
  if(n==0){
    return 0;
  }
  return arr[n-1] + sumArr(arr, n-1);
}
int main(){
  int arr[] ={3,4,5,6};
  int n = 4;

  cout<< sumArr(arr, n);
  return 0;
}