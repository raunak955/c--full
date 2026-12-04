#include<iostream>
using namespace std;

int factorial(int n){  // factorial of n number
if(n ==0){
  return 1;
} 
return n*factorial(n-1);
}
int main(){
  int n =3;
  cout<< factorial(n)<<endl;
  return 0;
}