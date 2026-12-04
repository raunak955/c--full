#include<iostream>
#include<algorithm>
using namespace std;

int main(){
  int arr[] = {1,0,1,0,-2,2};
  int n = 6;
  int tar = 0;

  sort(arr, arr+n);

  for(int i=0;i<n-3; i++){
    for(int j=i+1; j<n-2; j++){

  int left = j+1;
  int right = n-1;
int sum = arr[i] + arr[j] + arr[left] + arr[right];
  while( left < right){
    if(sum == 0){
      cout<< arr[i] <<" "<< arr[j] <<" "<< arr[left] <<" "<< arr[right]<<endl;
      left++, right--;
    }else if(sum <0){
      left++;
    }else{
      right--;
    }
  }
  }
  }
  return 0;
}