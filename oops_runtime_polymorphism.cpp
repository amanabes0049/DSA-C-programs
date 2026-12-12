#include <iostream>
using namespace std;
class Base{
    public:
    virtual void show(){
        cout<<"BASE"<<endl;
    }
};
class Derived:public Base{
   public:
   void show(){
    cout<<"DERIVED"<<endl;
   }
};
int main(){
    Derived d1;
    d1.show();
    Base b1;
    b1.show();
    return 0;
}