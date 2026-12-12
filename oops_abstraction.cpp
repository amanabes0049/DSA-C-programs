#include <iostream>
using namespace std;
class Shapes{
  public:
   virtual void draw()=0;
};
class Circle:public Shapes{
 public:
  void draw(){
    cout<<"circle draw"<<endl;
  }
};
class Square:public Shapes{
  public:
   void draw(){
    cout<<"Square draw"<<endl;
   }
};
int main(){
    Circle c1;
    c1.draw();
    Square s1;
    s1.draw();
    return 0;
}