#include<iostream>  // max colums sum in 2d array
using namespace std;

int getMaxnum(int matrix[][3],int row,int cols){
  int maxColsum=INT_MIN;

  for(int j=0; j<cols; j++){
    int colSum =0;
    for(int i=0; i< row; i++){
     colSum += matrix[i][j];
    }

    maxColsum = max(maxColsum, colSum);
  }
  return maxColsum;
}

int main(){
  int matrix [3][3]={{1,2,3}, {4,5,6}, {7,8,9}};
  int row =3;
  int cols = 3;
  
  
  cout<< getMaxnum(matrix, row, cols) << endl;
  
  
  return 0;
}