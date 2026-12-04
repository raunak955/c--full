#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector <int> vec;

  cout<<"size= "<<vec.size()<<endl;
  vec.push_back(5);
  vec.push_back(4);
  vec.emplace_back(9);
  vec.pop_back();  // ye vector ke last digit ko delete krta hai
  cout<<"after push back size= "<<vec.size()<<endl;

  for(int val : vec){ // for each loop
    cout<<val<<endl;

    cout<< "front :"<< vec.front()<<endl;
        cout<< "back :"<< vec.back()<<endl;
  }
  return 0;
}