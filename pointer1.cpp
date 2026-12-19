#include <iostream>
using namespace std;
int main(){
    int a=10;
    int* ptr=&a;
    int** ptptr=&ptr;
    cout<<&a<<endl;
    cout<<ptr<<endl;
    cout<<*(&a)<<endl;
    cout<<ptr<<endl;
    cout<<*ptptr;
    return 0;
}           
