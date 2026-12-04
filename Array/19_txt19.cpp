#include<iostream>
using namespace std;

bool checkSort(int arr[], int n){
  for(int i=0; i<n-1; i++){
    if(arr[i]> arr[i+1]){
     return false;
    }
  }return true;
}
int main(){
  int arr[]={6,5,9,3,2,1};
  int n = 6;
int result= checkSort(arr, n);

if(result){
  cout<< "array is sorted "<< endl;
}else{
  cout<< "array is not sorted "<< endl;
}
  return 0;
}