#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector <int> vec;

  cout<<"size= "<<vec.size()<<endl;
  vec.push_back(25);
  vec.push_back(96);
  vec.push_back(63);
  cout<<"after push back size= "<<vec.size()<<endl;

  vec.pop_back(); // 63 deleted

  for(int val : vec){ // for each loop
    cout<<val<<endl;
  }
  return 0;
}