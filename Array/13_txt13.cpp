#include<iostream>
using namespace std;


int countEven(int arr[], int size){
  int count =0;
  for(int i=0; i< size; i++){
    if(arr[i] %2 ==0){
   count++;
    }
  }
return count;
}
int main(){
  int arr[] ={1,2,4,7,8};
  int size = 5;
   
  cout<< countEven(arr, size)<<endl;
  return 0;
}