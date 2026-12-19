#include <bits/stdc++.h>
using namespace std;
int swap(int &a,int &b){
    int c=a+b;
    a=c-a;
    b=c-b;
    return a,b;
}
int main(){
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    swap(a,b);
    cout<<"After swapping: "<<endl;
    cout<<"First number: "<<a<<endl;
    cout<<"Second number: "<<b<<endl;
    return 0;
}