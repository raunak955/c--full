#include<iostream>  //  hashing  tc =O(n)
#include<unordered_map>
using namespace std;

bool containDuplicate(int arr[], int n){
 unordered_map<int, int> mp;

 for(int i=0; i<n; i++){
  if(mp.find(arr[i]) != mp.end()){
  return true;
  }
  mp[arr[i]]++;
 }
 return false;
}

int main(){
  int arr[] ={ 1,2,3,1};
  int n =4;

 cout<< containDuplicate(arr, n);
  return 0;
}