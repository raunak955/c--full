#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Person{
  public:
  int age;
  string name;

   bool operator < (const Person &other) const{
    return age<other.age;
   }
};
int main(){
  // set<int> s;
  
// it store only unique elemnt 
// it store value in sorted order

  // s.insert(20);
  // s.insert(30);
  // s.insert(200);
  // s.insert(310);
  // s.insert(20);
  // s.insert(30);
  // s.insert(200);
  // s.insert(300);

  // delete
  // s.erase(310);
  // cout<<s.count(100)<<" ";

  //find
  //  if(s.find(200) != s.end())
  //  cout<<"present\n";
  //  else
  //  cout<<"absent\n";

  //count
  // if(s.count(310))
  // cout<<"present\n";
  // else
  // cout<<"absent\n";

  // for(auto it = s.begin(); it != s.end(); it++){
  //   cout<< *it<<" ";
  // }

set<Person>s;
Person p1, p2, p3;
p1.age = 10, p1.name = "raunak";
p2.age = 20, p2.name = "sunny";
p3.age = 5, p3.name = "pagal";

s.insert(p1);
s.insert(p2);
s.insert(p3);

for(auto it=s.begin(); it != s.end(); it++){
cout<<it->age<<" "<<it->name<< endl;
}

  return 0;
}