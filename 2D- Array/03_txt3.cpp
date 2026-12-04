#include<iostream>  // max row sum in 2d array
using namespace std;

int getMaxnum(int matrix[][3],int row,int cols){
  int maxRowsum =INT_MIN;

  for(int i=0; i<row; i++){
    int rowSumI =0;
    for(int j=0; j< cols; j++){
     rowSumI += matrix[i][j];
    }

    maxRowsum = max(maxRowsum, rowSumI);
  }
  return maxRowsum;
}

int main(){
  int matrix [3][3]={{1,2,3}, {4,5,6}, {7,8,9}};
  int row =3;
  int cols = 3;
  
  
  cout<< getMaxnum(matrix, row, cols) << endl;
  
  
  return 0;
}