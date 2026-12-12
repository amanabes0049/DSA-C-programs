#include <iostream>
#include <string>
using namespace std;
class Fun_over{
 string s;
 int i;
 public:
  Fun_over(string p,int j){
    s=p;
    i=j;
  }
  void print(string q){
    cout<<"string print"<<endl;
  }
  void print(int t){
    cout<<"integer print"<<endl;
  }

  
};
int main(){
    Fun_over f1("aman",158);
    f1.print(5);
    f1.print("mohit sharma");
    return 0;
}