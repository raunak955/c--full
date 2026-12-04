#include<iostream>
#include<vector>
using namespace std;
int linearSearch(vector<int>& arr, int target){
  for (int i = 0; i < arr.size(); i++)
  {
    if(arr[i]== target){
      return i;
    }
  }
  return -1;
}
int main(){
vector<int> numbers={2,6,9,38};
int target = 38;
int result=linearSearch(numbers, target);
 
if(result!=0){
  cout<<"element is "<<target<<" index "<<result<<endl;
}
else{
  cout<< "nhi mila "<<endl;
}
return 0;
}