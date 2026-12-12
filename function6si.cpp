#include <iostream>
using namespace std;
int si(int p,int r,int t){
    if(r>0 && r<=100){
      int s=(p*r*t)/100;
      return s;}
}
int main(){
   cout<<"simple interest:"<<si(1200,39,2);
   return 0;
}