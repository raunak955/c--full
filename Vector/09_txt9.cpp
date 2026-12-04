// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//   vector <int> vec={1,2,3,4,5};

//   vector <int> ::iterator it;

//   for(it = vec.begin(); it != vec.end(); it++){
//     cout<< *(it)<<" ";
//   }
//   cout<< endl;
//   return 0;
// }

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector <int> vec={1,2,3,4,5};

  // vector <int> ::reverse_iterator it;  // is line ke jagah pe bs auto likh skte hai

  for(auto it = vec.rbegin(); it != vec.rend(); it++){
    cout<< *(it)<<" ";
  }
  cout<< endl;
  return 0;
}