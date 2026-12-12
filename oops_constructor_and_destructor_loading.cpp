#include <iostream>
using namespace std;
class Parent{
 public:
  Parent(){
    cout<<"parent calling"<<endl;
  }
  ~Parent(){
    cout<<"Parent dying"<<endl;
  }
};
class Child:public Parent{
 public:
  Child(){
    cout<<"Child calling"<<endl;
  }
  ~Child(){
    cout<<"Child dying"<<endl;
  }
};
int main(){
    Child c1;
    return 0;
}