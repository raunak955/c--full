// question 1 . find smallest/ largest in array

#include<iostream>
using namespace std;

int main(){
  // int num[]={5, 7 , 4, 2, 7, -6};
  // int size =6;
  // int smallest= INT_MAX;

  // for (int i = 0; i < size; i++)
  // {
  //   // if(num[i]<smallest){ // min , max
  //   //   smallest =num [i];
  //   // }

  //   smallest = min(num[i], smallest); // using one line
  // }
  // cout<<"smallest= "<<smallest<< endl;

  int num[]={5, 7 , 4, 2, 78, -6};
  int size =6;
  int largest= INT_MIN;

  for (int i = 0; i < size; i++)
  {
    // if(num[i]>largest){ // min , max
    //   largest =num [i];
    // }

     largest = max(num[i], largest); // using one line
  }
  cout<<"largest= "<<largest<< endl;
 return 0;
}