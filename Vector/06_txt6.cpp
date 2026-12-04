#include<iostream>
#include<vector>
using namespace std;
void reverseVector(vector<int>& vec){
  int start = 0;
  int end = vec.size() -1;

  while(start<end){
    int temp = vec[start];
    vec[start]= vec[end];
    vec[end] = temp;

    start++;
    end--;
  }
}


int main(){
  vector<int>numbers={1,2,3};

  reverseVector(numbers);
  for(int n : numbers){
    cout<< n<<" ";
  }
  return 0;
}