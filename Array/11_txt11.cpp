// write to print intersection of 2 array
#include<iostream>
using namespace std;

void printIntersection(int arr1[], int n1, int arr2[], int n2){
  cout<<"Intersection :";
  bool found = false;
for (int i = 0; i < n1; i++){
  for (int j = 0; j < n2; j++) {
    if(arr1[i] ==arr2[j]){
      cout<<arr1[i]<<" ";
      found =true;

      arr2[j]= -9999999;
      break;
    }
  }  
}
if(!found){
  cout<<"No common elements found ";
cout<<endl;
}
}
int main(){
  int arr1[]={1,2,3,4,5,6};
  int n1 =5;
  int arr2[]={2,3,5,7};
  int n2 = 4;

  printIntersection(arr1, n1, arr2, n2);
  return 0;
}