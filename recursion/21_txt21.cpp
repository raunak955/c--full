#include<iostream>
#include<vector>
using namespace std;

void sum(int arr[],  int st, int end){
if(st >= end){
  return;
}
swap(arr[st], arr[end]);

sum(arr, st+1, end-1);

}

int main(){
  int arr[] = {3,4,5,6};
  int n =4;
   sum(arr,  0, n-1);

   for(int i=0; i<n; i++){
    cout<< arr[i];
   }
  return 0;
}