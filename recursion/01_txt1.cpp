#include<iostream>
using namespace std;

// void printNum(int n){  // recursive function
// if(n==1){
//   cout<<"1\n";
//   return;
// }

//   cout<<n<<" "; // n, n-1, n, ......
//   printNum(n-1);

// }
// int main(){
//   int n = 6;
//   printNum(n);


int sumNum(int n){  // sum of n number
if( n ==1){
  return 1;
}
return n + sumNum(n-1);   // tc = O(n) && sc = O(n)
}
int main(){
int n= 4;
cout<< sumNum(n);
  return 0;
}