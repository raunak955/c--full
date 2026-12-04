#include<iostream>
#include<vector>
using namespace std;
struct Node{
  int data;
  Node* left;
  Node* right;

  Node(int val){
    data = val;
    left = right = NULL;
  }
};
int idx = -1;
Node* buildTree(vector<int>&preorder){
  idx++;
  if(preorder[idx] ==-1){
    return NULL;
  }

  Node* newNode = new Node(preorder[idx]);
  newNode->left = buildTree(preorder);
  newNode->right = buildTree(preorder);

  return newNode;
  
}

void kthLevel(Node* root,int k){
    if(root == NULL){
      return;
    }

    if(k == 1){
      cout<< root->data <<" ";
      return;
    }
    kthLevel(root->left,k-1);
    kthLevel(root->right,k-1);
}
int main(){
  vector<int> preorder = {1,2,7,-1,-1,-1,3,4,-1,-1,5,-1,-1};
  
  Node* root = buildTree(preorder);

  kthLevel(root,3);
  return 0;
}