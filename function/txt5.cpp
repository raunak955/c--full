#include<iostream> // question is sum of digits 
using namespace std;
int sumOfDigit(int num){
int digsum = 0;

while(num>0){
  int lastdig = num%10;
  num = num/10;

  digsum = digsum + lastdig;
}

return digsum;
}
int main(){
  cout<<"sum = "<<sumOfDigit(2356)<<endl;
  return 0;
}