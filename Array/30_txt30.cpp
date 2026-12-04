#include<iostream>
using namespace std;

void  findNum(int arr[], int n){
  int even =0, odd =0;
  for(int i=0; i<n; i++){
    if(arr[i] %2==0){
        even ++;
    }else{
      odd++;
    }
  }
  cout<< "even number : "<<even<<endl;
  cout<< "odd number : "<<odd<<endl;
}
int main(){
  int arr[] = { 2,4,5,6,7};
  int n= 5;

   findNum( arr,  n);
  return 0;
}