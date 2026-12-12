#include <iostream>
#include <string>
using namespace std;
int main(){
  string s="hello world";
  cout<<"original string: "<<s<<endl;
  int pos=s.find("world");
  cout<<"find(world) Position: "<<pos<<endl;
  cout<<"rfind(l) Position: "<<s.rfind("l")<<endl;
  s.append("!!!");
  cout<<"After append: "<<s<<endl;
  s.insert(6,"Beautiful");
  cout<<"After insert(): "<<s<<endl;
  s.erase(6,10);
  cout<<"After erase(): "<<s<<endl;
  s.replace(6,5,"universe");
  cout<<"After replace(): "<<s<<endl;
  string s2="hello universe !!!";
  if(s.compare(s2)==0){
    cout<<"strings are equal"<<endl;
  }
  else{
    cout<<"strings are NOT equal"<<endl;

  }
  string sub=s.substr(6,8);
  cout<<"substring using substr(): "<<sub<<endl;
  cout<<"length of string: "<<s.length()<<endl;
  cout<<"size of string: "<<s.size()<<endl;
  cout<<"character at index 1 using at(): "<<s.at(1)<<endl;
  cout<<"character at index 2 using array index: "<<s[2]<<endl;
  const char*cstyle=s.c_str();
  cout<<"C_style string using c_str(): "<<cstyle<<endl;

  return 0;
}