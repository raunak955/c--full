#include<iostream>
#include<string>
#include<cctype>
using namespace std;



int main(){
  int vowel =0, consonent =0;
  string str= "mera naam raunak hai";

  for(char ch : str){
    if(isalpha(ch)){

     char low = tolower(ch);
      if( low =='a' || low ==('e')|| low == ('i')|| low ==('o')|| low ==('u')){
        vowel++;
      }else{
        consonent++;
      }
    }
  }
  cout<< "vowel :"<<vowel<< endl;
  cout<< "consonent :"<< consonent<< endl;
  return 0;
}