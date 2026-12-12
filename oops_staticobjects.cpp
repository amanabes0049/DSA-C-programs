#include <iostream>
using namespace std;
class Example{
 public:
  Example(){
    cout<<"Constructor calling"<<endl;
  }
  ~Example(){
    cout<<"Destructor calling"<<endl;
  }
};
int main(){
    int a=0;
    if(a==0){
      //  Example eg;
      static Example eg;
    }
    cout<<"Code ending"<<endl;
    return 0;
}