#include<iostream>
#include<vector>
using namespace std;

void moveZero(int arr[], int n){
  int nonZeroidx =0;
    for(int i=0; i<n; i++){
      if(arr[i] != 0){
      swap(arr[i], arr[nonZeroidx]);
      nonZeroidx++;
    }
  }
  for(int i =0; i<n; i++){
    cout<< arr[i];
  }
}

int main(){
  int arr[] = {0,1,0,3,12};
  int n = 5;
 
   moveZero(arr, n);
  
  return 0;
}
