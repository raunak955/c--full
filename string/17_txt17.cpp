#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

string toogleCase(string s){
for(char &ch : s){
if(ch == tolower(ch)){
  ch = toupper(ch);
}else{
  ch = tolower(ch);
 }
}
return s;
}
int main(){
  string s= "AbC";


  cout<< toogleCase(s)<<endl;

  return 0;
}