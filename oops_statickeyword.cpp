#include <iostream>
using namespace std;
// void counter(){
//     static int count=0;
//     count++;
//     cout<<"Counting : "<<count<<endl;
// }
// int main(){
//     counter();
//     counter();
//     counter();
//     return 0;
// }

class Example{
  public:
   static int x;
};
int Example::x=0;
int main(){
    Example e1;
    cout<<(e1.x++)<<endl;
    Example e2;
    cout<<(e2.x++)<<endl;
    Example e3;
    cout<<(e3.x++)<<endl;
    return 0;
}