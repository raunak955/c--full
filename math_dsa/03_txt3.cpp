#include<iostream>
using namespace std;

bool isArmstrong(int n){
  int copyN = n;
  int sumOfcubes =0;

  while(n !=0){
    int digit = n % 10;
    sumOfcubes += digit * digit * digit;

   n = n /10;
  }
  return sumOfcubes == copyN;
}
int main(){
  int n =153;

  if(isArmstrong(n)){
    cout<<" is an armstrong";
  }else{
    cout<<" is not an armstrong";
  }
  return 0;
}