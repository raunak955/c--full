#include<iostream>
using namespace std;    // ye code sbse optimed hai duplicate find krne ke liye;

int findDupli(int arr[]){
  int slow = arr[0], fast = arr[0];

  do{
    slow = arr[slow];
    fast = arr[arr[fast]];
  }while(slow != fast);

  slow = arr[0];
  while (slow != fast){
    slow = arr[slow];
    fast = arr[fast];
  }
  return slow;
}

int main(){
  int arr[] ={3,4,5,3};
  
  cout<< findDupli(arr);
  return 0;
}