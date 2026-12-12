#include <iostream>
#include <string>
using namespace std;
class Secret{
    string s="show the reveal";
    friend class f;
    friend void decode(Secret &obj);
};
void decode(Secret &obj){
  cout<<obj.s<<endl;
}
class f{
  public:
   void reveal_it(Secret &ob){
    cout<<ob.s<<endl;
   }
};
int main(){
    // Secret s1;
    // f f1;
    // f1.reveal_it(s1);
    Secret s2;
    decode(s2);
    return 0;
}

