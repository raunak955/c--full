#include <iostream>
using namespace std;

// sum of two number
// int sum(int a, int b){
//    int s = a+ b;
//   return s;
// }
// int main(){
//   cout<<sum(10,5)<<endl;
//  return 0;
// }

#include <iostream>
using namespace std;

// minimun of two number
int minOf(int a, int b) // parameters
{
  if (a < b)
  {
    return a;
  }
  else
  {
    return b;
  }
}
int main()
{
  cout << minOf(5, 6) << endl; // arguments

  return 0;
}
