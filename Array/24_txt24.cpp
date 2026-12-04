#include<iostream> // missing number find krna hai n number tk ka
#include<vector>
using namespace std;

int missingNum(vector <int> & arr, int n){
  int sum = n*(n-1)/2;
  int actual =0;

  for(int i=0; i<arr.size()-1; i++){
    actual += arr[i];
  }
  sum = sum -actual;
  return sum;
}
int main(){
  vector<int> arr = {1,2,4,5};
  int n = 5;

  cout<< missingNum(arr, n);
  return 0;
}