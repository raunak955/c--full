// #include<iostream>
// #include<vector>
// #include<list>
// #include<queue>
// #include<map>
// #include<set>
// #include<algorithm>
// using namespace std;

// int main(){
//   int arr[] ={2,4,5,6,3,0};
//   int n = 6;
//   sort(arr, arr+6, greater<int>());

//   for(int val : arr){
//     cout<< val << " ";
//   }
//   return 0;
// }

#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<map>
#include<set>
#include<algorithm>
using namespace std;

bool comparator(pair< int,int> p1, pair<int, int> p2){
  if(p1.second< p2.second) return true;
  if(p1.second > p2.second) return false;

  if(p1.first < p2.first) return true;
  else return false;
}
int main(){
  vector<pair<int, int>> vec= {{3,1}, {2,1}, {7,1}, {5,2}};
  sort(vec.begin(),vec.end(), comparator);

  for(auto p : vec){
    cout<< p.first<< " "<<p.second << endl;
  }
  return 0;
}