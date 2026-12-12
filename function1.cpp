#include <iostream>
using namespace std;
int comparison(int a,int b){
      if(a>b){
        cout<<"1st is larger.";
      }
     else{
        cout<<"2nd is larger.";
     }
    }
int main(){
     int c,d;
     cin>>c>>d;
     cout<<comparison(c,d);
     return 0;
}
