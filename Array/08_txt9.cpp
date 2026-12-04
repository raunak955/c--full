#include<iostream>    // multiplication of array
using namespace std;

int mulArray(int arr[] ){
  int mul =1; 
int size =5;
for (int i = 0; i < size; i++){
  mul = mul *arr[i];
}

return mul;
}
int main(){
  int arr[]={6, 5,4, 6, 3};
  
  cout<<mulArray(arr);
  return 0;
}