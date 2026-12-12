#include <iostream>
using namespace std;
void changeint(int* a){ //passbyrefernece using pointers
     *a=20;
}
int main(){
    int b;
    cout<<"enter b:";
    cin>>b;
    cout<<endl;
    changeint(&b);
    cout<<"new value:"<<b;
    return 0;
}