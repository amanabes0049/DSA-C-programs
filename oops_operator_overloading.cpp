//COMPILE - TIME POLYMORPHISM
#include <iostream>
#include <string>
using namespace std;
class Complex{
  int real;
  int img;
  public:
   Complex(int r,int i){
    real=r;
    img=i;
   }
   void show_res(){
    cout<<real<<"+"<<img<<"i"<<endl;
   }
   void operator+(Complex &c2){
     int relres=this->real+c2.real;
     int imgres=this->img+c2.img;
     Complex c3(relres,imgres);
     cout<<"Result : ";
     c3.show_res();
   }
};
int main(){
    Complex c1(2,3);
    Complex c2(2,3);
    c1.show_res();
    c2.show_res();
    c1+c2;
    return 0;
}
