//RUN - TIME POLYMORPHISM
#include <iostream>
using namespace std;
class Parent{
 public:
  void show(){
    cout<<"Parent class called in::!"<<endl;
  }
  virtual void hello() {
    cout<<"Parent hello:"<<endl;
  }

};
class Child:public Parent{
  public:
   void show(){
    cout<<"child class called in::!"<<endl;
   }
   void hello(){
    cout<<"Child hello"<<endl;
   }
};
int main(){
    // Parent p1;
    // p1.show();
    // Child c1;
    // c1.show();
    Child c2;
    Parent* pt;
    pt=&c2;
    pt->hello();
    return 0;
}