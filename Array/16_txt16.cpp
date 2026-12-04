#include<iostream>
using namespace std;

int main(){
  int arr[]={4,6,7,8,9,3};
  int n = 6;

  int max= INT_MIN, second = INT_MIN;

  for(int i=0; i<n; i++){
    if(arr[i] > max){
      second = max;
      max = arr[i];
    }else if(arr[i] > second && arr[i] != max){
      second = arr[i];
    }
  }
  cout<< second;
  return 0;
}