#include<iostream>
using namespace std;
int uniValue(int arr[] , int size){
  for (int i = 0; i < size; i++){
    int count = 0;
    for (int j = 0; j < size; j++){
      if(arr[i]== arr[j]){
        count++;
      }
    }
    if(count ==1){
      return arr[i];
    }
  }
  return -1;
}
int main(){
  int arr[] = {5,2,5,3,2,3};
    int size = 6;
    int result =uniValue(arr,size);
    if(result != -1){
      cout<<"unique value :"<<result;
    }else{
      cout<<"No unique number is found";
    }
  return 0;
}