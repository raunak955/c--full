#include<iostream>
using namespace std;

int main(){
   int n= 4;

   int dp[5] = {0};

   dp[1] = 1;
   dp[2] = 2;

   for(int i=3;i<=n;i++){
    dp[i] = dp[i-1] +dp[i-2];
   }

   cout<< dp[n] <<endl;
  return 0;
}