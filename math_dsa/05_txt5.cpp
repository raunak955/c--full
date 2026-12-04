#include<iostream>
using namespace std;

int reverseNum(int n){
  int reverse =0;
  while(n>0){
    int digit = n % 10;
    reverse = digit + reverse *10;
    n = n/10;
  }
  return reverse;
}
int main(){
  int n = 3698;
  cout<< reverseNum(n);
  return 0;
}