#include<iostream>
using namespace std;
class abc{
int r;
public:
int display();   

};
int abc::display(){
   cin>>r;
   cout<<3.14*r*r;
   return 0;

}



int main(){
abc aaa;
aaa.display();
  
  return 0;
}