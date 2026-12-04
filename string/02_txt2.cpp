#include<iostream>
using namespace std;

int main(){
  // char str[100];

  // cout<< "enter char array: "<< endl;
  // cin.getline(str, 100);

  // cout<< "output :"<< str<< endl;

  char str[8];

  cout<< "enter char array: "<< endl;
  cin.getline(str, 8);

  for(char val : str){
    cout<< val << " ";
  }
cout<< endl;
  return 0;
}