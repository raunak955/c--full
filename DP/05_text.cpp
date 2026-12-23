#include<iostream>
#include<vector>
using namespace std;

// double ZeroOne_Knapsack( vector<vector<int>> items, int w, int n){  // recursive solution
//   if(n == 0 || w == 0){
//     return 0;
//   }

//   int val = items[n-1][0];
//   int wt = items[n-1][1];
  
//   if(wt <= w){
//     int include = val +  ZeroOne_Knapsack(items, w-wt, n-1);
//      int exclude = ZeroOne_Knapsack(items, w, n-1);

//      return max(include,exclude);
//   }else{
//     return ZeroOne_Knapsack(items, w, n-1);
//   }
// }

double ZeroOne_Knapsack_momo( vector<vector<int>> items, int w, int n,  vector<vector<int>> &dp){  // momoization DP
  if(n == 0 || w == 0){
    return 0;
  }

  if(dp[n][w] != -1) return dp[n][w];

  int val = items[n-1][0];
  int wt = items[n-1][1];
  
  if(wt <= w){
    int include = val +  ZeroOne_Knapsack_momo(items, w-wt, n-1,dp);
     int exclude = ZeroOne_Knapsack_momo(items, w, n-1,dp);

     return dp[n][w] = max(include,exclude);
  }else{
    return dp[n][w] = ZeroOne_Knapsack_momo(items, w, n-1,dp);
  }
}

int main(){
  vector<vector<int>> items = {
    {20,2},
    {30,3},
    {50,4},
    {60,5},
    {100,9}
  };  // val, wt

  int w = 10;

  vector<vector<int>> dp(items.size()+1, vector<int> (w+1, -1));

  // cout<< ZeroOne_Knapsack(items, w, items.size()) << endl;
  cout<< ZeroOne_Knapsack_momo(items,w,items.size(),dp) << endl;

  return 0;
}