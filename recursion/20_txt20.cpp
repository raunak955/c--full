#include<iostream>   // konsa number n/2 se jyda hai ussi ko majority element bolte hai
using namespace std;  // ye mai array se banya hu

int majorNum (int arr[], int n){
  int cout =0;
int candidates =0;
  for(int i =0; i<n; i++){
  if(cout == 0){
     candidates = arr[i];
  }
  if(arr[i] == candidates){
    cout++;
  }else{
    cout--;
  }
  }
  return candidates;
}
int main(){
  int arr[] = {2,2,1,1,1,1,2};
  int n= 7;

  cout<< majorNum(arr, n);
  return 0;
}