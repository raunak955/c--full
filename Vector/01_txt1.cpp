#include<iostream>
#include<vector>
using namespace std;

int main(){
  // vector<int> vector ={1,3,4};
  // cout<< vector[0]; 
  // vector<int> vec(5, 0);
  vector<char> vec= {'a', 'b', 'c', 'd'};
  // cout<< vector[0]<<endl;;
  // cout<< vector[1]<<endl;
  // cout<< vector[2]<<endl;
  // cout<< vector[3]<<endl; 
  // cout<< vector[4]<<endl;

  cout<<"size= "<< vec.size()<<endl;
  for(char val: vec){ // for each loop
    cout<< val <<endl;
  }
  return 0;
}