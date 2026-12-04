#include<iostream>   // combination sum
#include<vector>
using namespace std;

void combiSum(vector<int> &arr,int idx, int tar, vector<vector<int>> &ans, vector<int> temp ){
  if(tar == 0){
    ans.push_back(temp);
    return;
  }
  if(idx ==arr.size() || tar<0){
    return;
  }
  temp.push_back(arr[idx]);
  combiSum(arr, idx, tar- arr[idx],ans, temp);

  temp.pop_back();
  combiSum(arr, idx+1, tar,ans, temp);
  
}
int main(){
  vector<int> arr= {2,3,6,7};
  int tar = 7;
  vector<vector<int>> ans;
  vector<int> temp;
  combiSum(arr, 0, tar, ans, temp);
  for(int i =0; i<ans.size(); i++){
    for(int j =0; j<ans[i].size(); j++){
      cout<< ans[i][j]<<" ";
    }
    cout<<endl;
  }
  return 0;
}