#include<iostream>
#include<algorithm>
using namespace std;

void reverseArray(int arr[], int size){
  int st = 0, end = size-1;
  while(st<=end){
    swap(arr[st], arr[end]);
    st++; end--;
  }
}
int main(){
  int arr[]= {2,3,4,5};
  int size =4;
 reverseArray(arr, size);

 for(int i =0; i<size; i++){
  cout<<arr[i]<<" ";
 }
  return 0;
}