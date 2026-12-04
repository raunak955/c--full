#include<iostream>
using namespace std;

int sum(int a, int b){
  a = a +10; // 15
  b= b+10;  // 14
  int sum = a +b;  // 29
 return sum;
}
int main(){
  int a = 5;
  int b = 4;
  cout<<sum(a,b)<<endl;

  cout<<a<<endl; // a =5  //by  pass by value
  cout<<b<<endl; // b = 4
  return 0;
}