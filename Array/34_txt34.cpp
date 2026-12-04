#include<iostream> 
#include<algorithm> // optimised way to 3sum
using namespace std;

int main(){
  int arr[] = {-1,0,1,2,-1,-4};
  int n = 6;
  
sort(arr , arr+n);

  for(int i =0; i<n-2; i++){
    // unordered_set<int> st;
    int left = i+1, right = n-1;

    int sum = arr[i] +arr[left] + arr [right];
while(left< right){
    if(sum == 0){
      cout<< arr[i] << " "<< arr[left]<< " " << arr[right]<< " "<< endl;
      left++, right--;
    }else if(sum <0){
      left++;
    }else {
      right--;
    }
  }
  }
  return 0;
}