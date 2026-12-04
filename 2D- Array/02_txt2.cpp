#include<iostream>  // linear serach in 2d array
using namespace std;

bool linearSear(int matrix[][3],int row, int cols, int tar){
for(int i =0; i< row ; i++){
    for(int j =0; j< cols; j++){
      if(matrix[i][j] == tar){
        cout<< "element found "<< i <<" "<< j<< endl;
        return true;
      }
    }
 }
 return false;
}
int main(){
  int matrix [4][3]={{1,2,3}, {4,5,6}, {7,8,9}, {10,11,12}};
  int row =4;
  int cols = 3;
  int tar =8;
  
  if(!linearSear(matrix, row, cols, tar)){
    cout<< "element not founded"<< endl;
  }
  
  
  return 0;
}