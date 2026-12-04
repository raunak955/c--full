// recursion binaray search by pointer
#include<iostream>
#include<vector>
using namespace std;

int recBinarySearch(vector <int> arr, int tar, int st, int end){ // Iterative
  // int st =0, end= arr.size()-1;
   if (st <= end) {
        int mid = st + (end - st) / 2;

        if (tar == arr[mid]) {
            return mid;
        } else if (tar > arr[mid]) {  // search right half
            return recBinarySearch(arr, tar, mid + 1, end);
        } else {  // search left half
            return recBinarySearch(arr, tar, st, mid - 1);
        }
    }
    return -1; // not found
}
  
int main(){
  vector <int> arr1 ={-1,0,3,4,5,9,12}; // odd
  int tar1 = 12;
 cout<< recBinarySearch(arr1, tar1,0, arr1.size() - 1)<<endl;

  // vector <int> arr2 ={-1,0,3,5,9,12}; // even
  // int tar2 = 0;
// cout<< recBinarySearch(arr2, tar2)<<endl;


  return 0;
}