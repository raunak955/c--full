#include<iostream>   // write to print min value in array
using namespace std;
int minNumber(int arr[], int size){
int smallest = INT_MAX;
for(int i = 0; i < size; i++) {

  if(arr[i]< smallest){
  smallest =arr[i];
}
// if(arr[i]< smallest){
//   smallest = min(arr[i], smallest);
// }
}
return smallest;
}
int main(){
  int arr[] ={ 3, 4, 6, 7, 8};
  int size = 5;
  cout<<"smallest number is :"<<minNumber(arr, size);
 
  return 0;
}