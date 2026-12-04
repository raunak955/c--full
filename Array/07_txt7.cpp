#include<iostream>    // sum of array
using namespace std;

int sumArray(int arr[]){
  int size =4;
  int sum =0; 

for (int i = 0; i < size; i++)
{
  sum = sum +arr[i];
}

return sum;
}
int main(){
  int arr[]={6, 5,4, 6, 3};
  int size =5;
  cout<<sumArray(arr);
  return 0;
}