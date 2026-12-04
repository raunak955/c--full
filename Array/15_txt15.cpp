#include<iostream>
using namespace std;

int targetArr(int arr[], int size, int target){
  for(int i=0; i<size; i++){
    if(arr[i] == target){
      return true;
    }
  }return false;
}
int main(){
  int arr[] = { 2,6,7,8,3,9};
  int size = 6;
  int target = 9;

  cout<< targetArr(arr, size, target)<<endl;

  return 0;
}