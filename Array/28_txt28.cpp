#include<iostream>
#include<vector>
using namespace std;

void findIntersec(int num1[], int n1,int  num2[], int n2){
  vector<int> ans;
for(int i=0; i<n1; i++){

for(int j =0; j<n2; j++){
  if(num1[i] == num2[j]){
    ans.push_back(num1[i]);

    num2[j]= INT_MIN;
    break;
  }
}
}
cout<< " Intersection : ";
for(int x : ans){
  cout<< x << " ";
}
cout<< endl;
}

int main(){
  int num1[] = {1,2,2,1};
  int n1 = 4;
   int num2[]={2,2};
   int n2 =2;
     findIntersec(num1, n1,  num2,  n2);
  return 0;
}