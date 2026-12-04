#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector <int> vec;

  
  vec.push_back(25);
  vec.push_back(96);
  vec.push_back(63);
  cout<<"after push back size= "<<vec.size()<<endl;

  vec.pop_back(); // 63 deleted

  cout<<vec.front()<<endl;
  
  cout<<vec.back()<<endl;

  cout<< vec.at(0)<<endl;
  return 0;
}