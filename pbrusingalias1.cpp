#include <iostream>
using namespace std;
void changeint(int &a){ //pass by reference using alias
    a=20;
}
int main(){
    int b;
    cout<<"enter b:";
    cin>>b;
    changeint(b);
    cout<<"new b:"<<b;
    return 0;
}