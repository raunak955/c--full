#include<iostream>
using namespace std;

void selectionSort(int arr[], int n){


for (int i = 0; i < n-1; i++){
  int smallestind = i; /// unsorted
  for (int j = i+1; j< n; j++) {
    if(arr[j]< arr[smallestind]){
      smallestind = j;
    }
    swap(arr[i], arr[smallestind]);
  }
}
}
void printArray(int arr[], int n){
   for (int i = 0; i < n; i++){
    cout<< arr[i]<< " ";
   }
   cout<<endl;
}
int main(){
  int n = 5;
  int arr[]={5,2,3,4,1};
   selectionSort(arr, n);
  
   printArray( arr,  n);
  return 0;
}