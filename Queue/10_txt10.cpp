#include<iostream>
#include<deque>
using namespace std;

class Node{
  public:
  int data;
  Node* next;
  Node* prev;
  
  Node(int val){
    data = val;
    next = prev = NULL;
  }
};

class Deque{
 Node * front;
 Node* rear;

 public:
 Deque(){
  front = rear = NULL;
 }

 // push-front 
 void push_front(int x){

  if(front == NULL){
    front = rear = new Node(x);
  
    return;
  }else{
    Node * temp = new Node(x);
    temp->next = front;
    front->prev = temp;
    front = temp;
   
    return;
  }
 }
 // push- back
 void push_back(int x){

  if(front == NULL){
    front = rear = new Node(x);
   
    return;
  }else{
    Node * temp = new Node(x);
    rear->next = temp;
    temp->prev = rear;
    rear = temp;

   
    return;
  }
 }
 // pop front
 void pop_front(){
  if(front == NULL){
    return;
  }else{
    Node * temp = front;
    front = front->next;
    delete temp;

    if(front)
    front->prev = NULL;
    else
    rear = NULL;
  }
 }
 // pop back
 void pop_back(){
  if(front == NULL){
    return;
  }else{
    Node * temp = rear;
    rear = rear->prev;
    delete temp;

    if(rear)
    rear->next = NULL;
    else
    front = NULL;
  }
 }
 // start
 int start(){
  if(front == NULL){
    return -1;
  }else{
    return front->data;
  }
 }
 // end
 int end(){
  if(front == NULL){
    return -1;
  }else{
    return rear->data;
  }
 }

 void display() {
    Node* temp = front;

    while(temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
};
int main(){
  Deque d;

  d.push_back(7);
  d.push_back(6);
  d.push_back(5);
  d.push_front(2);
  d.pop_back();
   d.display();
  return 0;
}