#include <iostream>
using namespace std;
int main(){
    int a = 2;
    int b = ++a;
    int c = --a;
    int d = a++;
    int e = a--;
    cout<<"a: "<<a<<"b: "<<b<<"c: "<<c<<"d: "<<d<<"e: "<<e<<endl;
    return 0;
}