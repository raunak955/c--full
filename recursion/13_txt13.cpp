#include<iostream>
using namespace std;


void evenprint(int current, int n){  // print even number by recursion 
if(current> n){
  return;
}
if(current % 2==0){
  cout<< current<<" ";
}
evenprint(current+1, n);
  
}
int main(){
  int current =1;
  int n = 10;

  evenprint(current, n);
  return 0;
}