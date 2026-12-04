#include<iostream>  //linear search  
using namespace std;

int linearSearch(int arr[], int n, int tar){
  int st =0, end = n;
  while(st<= end){
  int mid =st +(end -st)/2;
if(tar>arr[mid]){
  st = mid+1;
}else if(tar < arr[mid]){
  end = mid-1;
}else{
  return mid;
}
}
return -1;
}
int main(){
  int arr[] = {-1, 0, 3, 4, 5, 9, 12};
  int n = 7;
  int tar = 5;

   cout<< linearSearch(arr, n, tar);
  return 0;
}