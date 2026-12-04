#include<iostream>
using namespace std;


int binTodecimal(int binNum){
  int ans=0; int pow =1;
  while(binNum>0){
    int rem = binNum%10;
    binNum = binNum/ 10;
    ans = ans + (rem*pow);
    pow = pow*2;
  }
  return ans; // decimal form
}
int main(){
  int binNum = 1010;
    cout<< binTodecimal(binNum) <<endl; //5
  
  return 0;
}