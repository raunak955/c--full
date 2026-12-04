// check prime number or not
// #include<iostream>
// using namespace std;

// bool isPrime(int n){
//   if(n<2) return false;
//   for (int i = 2; i < n; i++)
//   {
//     if(n%i==0){
//       return false;
//     }
//   }
//   return true;

// }
// int main(){
//   int n;
//   cout<<"Enter the number :"<<endl;
//   cin>>n;
//   if(isPrime(n)){
//     cout<< n<< " is a prime number "<<endl;
//   }
//   else{
//     cout<< n << " is not a prime number "<<endl;
//   }
//   return 0;
// }

// question 2 write all prime number from 2 to n,
// #include<iostream>
// using namespace std;

// bool isPrime(int n){
//   if(n<2) return false;
//   for (int i = 2; i < n; i++)
//   {
//     if(n%i==0){
//       return false;
//     }
//   }
//   return true;

// }
// int main(){
//   int n = 13;
  
//   for (int i = 2; i <= n; i++)
//   {
//   if(isPrime(i)){
//     cout<< i<< endl;
//   }
// }
//   return 0;
// }

// question 3 -to print nth fibonacci
#include<iostream>
using namespace std;

int getFibonacci(int n){
if(n<=1){
  return n;
}
int a= 0 ;
int b= 1;
int next;
for (int i = 2; i <= n; i++){
   next = a +b;
  a =b;
  b = next;
}
return b;
}
int main(){
  int n;
  cout<<"Enter the number: ";
  cin>>n;
  cout<< n << "th no of fibonacci is: "<<getFibonacci(n);
  return 0;
}