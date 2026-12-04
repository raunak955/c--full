#include<iostream>
using namespace std;

bool sortArr(int arr[], int n ){
  for(int i =0; i<n-1; i++){
    if(arr[i] >arr[i+1]){
      return false;
    }
  }
  return true;
}

int main(){
  int arr [] ={3,6,7,9};
  int n = 4;

  cout<< sortArr(arr, n);
  return 0;
}