#include<iostream>
using namespace std;

int linearSearch(int arr[], int size, int target){
  for (int i = 0; i < size; i++){
    if(arr[i]==target){ // found
      return i;
    }
  }
  return -1;   // not found
}
int main(){
  int arr[]={5,6,9,3,8,0};
  int size=6;
  int target = 8;

  cout<< linearSearch(arr, size, target)<<endl;
  return 0;
}