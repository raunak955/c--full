#include<iostream>   // two sum by optimised way
#include<unordered_map>
using namespace std;

int main(){
  int arr[] ={1,2,5,6,7};
  int n = 5;
  int tar = 11;
 
 unordered_map<int,int> mp;
  for(int i=0; i<n; i++){
    int need = tar - arr[i];
    if(mp.find(need) != mp.end()){
      cout<< need << " "<< arr[i];
    }
    mp[arr[i]] = i;
  }
  return 0;
}