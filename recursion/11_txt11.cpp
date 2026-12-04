#include<iostream>
#include<vector>
using namespace std;

int linearSea(vector<int> &arr,int idx, int tar){   // linear search by recursion
 if(idx == arr.size()){
  return -1;
 }
 if(arr[idx]== tar){
  return idx;
 }
 
 return  linearSea(arr, idx+1, tar);
  
} 
int main(){
  vector<int> arr ={3,5,8,9,4};
  int tar = 9;
  int idx=0;
  int result = linearSea(arr, idx, tar);

  cout<< result;
  return 0;
}