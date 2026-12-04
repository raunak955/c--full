#include<iostream>  // 3sum by better apporoach
#include<unordered_set>
using namespace std;
int main(){
  int arr[] = {-1,0,1,2,-1,-4};
  int n = 6;

  for(int i =0; i<n; i++){
    unordered_set<int> st;
   for(int j = i+1; j<n; j++){
    int third = -(arr[i] + arr[j]); 
   
    if(st.find(third) != st.end()){
      cout<< arr[i] << " "<< arr[j] << " "<< arr[third]<<endl;
    }
    st.insert(arr[j]);
   }
  }
  return 0;
}