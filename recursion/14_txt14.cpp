#include<iostream>
#include<vector>
using namespace std;

int maxArr(vector<int> arr, int idx){
 if(idx== arr.size()-1){
return arr[idx];
 }

 int maxInrest = maxArr(arr, idx+1);

 return max(arr[idx], maxInrest);
}
int main(){
  vector<int>arr ={3,5,6,7,8};
  int idx =0;
  cout<< maxArr(arr, idx);
  return 0;
}