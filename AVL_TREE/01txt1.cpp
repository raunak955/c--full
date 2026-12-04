#include<iostream>
using namespace std;

class Node{
  public:
  int data, height;
  Node* left, *right;

  Node (int value){
    data = value;
    height = 1;
    left = right = NULL;
  }
};

int getheight(Node* root){
 if(!root){
  return 0;
 }
 return root->height;
}

int getbalance(Node *root){
 return getheight(root->left) - getheight(root->right);
}

// right Rotation
Node* rightRotation(Node* root){

}

// left Rotation
Node* leftRotation(Node* root){
  
}
Node* insert(Node *root, int key){
  // Doesn't exit
  if(!root)
  return new Node(key);


  // Exit hai
  if(key < root->data) // left side
  root->left = insert(root->left,key);
   else if(key > root->data) // right side
  root->right = insert(root->right,key);
  else
  return root; // Duplicate value are not allowed

  root->height =  1 + max(getheight(root->left), getheight(root->right));

  // Balancing check
  int balance = getbalance(root);

  // Left left case
  if(balance>1 && key < root->left->data)
    rightRotation(root);

  // right right case
  else if(balance<-1 && root->right->data < key)
  leftRotation(root);

  // left right case
  else if(balance>1 && root->left->data > key){
    leftRotation(root->left);
    rightRotation(root);
  }


  // right left case
  else if(balance<-1 && root->right->data > key){
    rightRotation(root->right);
    leftRotation(root);
  }

  // No unbalancing
  else{
    return root;
  }

}
int main(){
  // Duplicate element are not allowed

  Node *root = NULL;

  root = insert(root, 10);
  return 0;
}