#include<iostream>
using namespace std;
void reverseArr(int arr[],int n){
if(n==0){
  return;
}
  cout<< arr[n-1]<<" ";
reverseArr(arr,n-1);
}
int main(){
  int arr[] = {2,4,5,6};
  int n =4;
  int idx = 0;

   reverseArr(arr, n);
  return 0;
}