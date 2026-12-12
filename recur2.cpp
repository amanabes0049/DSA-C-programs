#include <iostream>
using namespace std;
int fact(int n){
    if(n==1 || n==0){
        return n;
    }
    return n*fact(n-1);
}
int main(){
    int m;
    cout<<"enter num: ";
    cin>>m;
    cout<<fact(m);
    return 0;
}