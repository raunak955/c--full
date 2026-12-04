#include<iostream>
using namespace std;

int main(){
  int arr[] ={1,2,3,4,5};
  cout<< *arr <<endl; // pointer => 1
  cout<< *(arr+1) <<endl;
  cout<< *(arr+2) <<endl;
  
  // int a =10;
  // int *ptr = &a;

  // cout<< ptr<<endl;
  // ptr+=2; // 2int =>8
  // cout<< ptr<<endl; // +8
    return 0;
}