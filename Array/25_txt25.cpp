#include<iostream> // union find krna hai do array me se
#include<vector>
#include<set>
using namespace std;

void findUnion(int a[], int n1, int b[], int n2){
 set <int> s;

 for(int i=0; i<n1; i++){
  s.insert(a[i]);
 }

  for(int i=0; i<n2; i++){
  s.insert(b[i]);
 }

 cout<<"union ";
 for(int x : s){
  cout<< x << " ";
 }
// for(int i =1; i< s.size(); i++){
//   cout<< i << " ";
// }
}
int main(){
  int a[] = {1,2,3};
  int b[] = {2, 3,4};
  int n1 =3, n2 = 3;
 findUnion(a,n1, b, n2);

  return 0;
}