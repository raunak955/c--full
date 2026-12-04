#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
  
  string str = "raunak pagal";

  reverse(str.begin(), str.end());  // iteration
  cout<< str<<endl;
  return 0;
}