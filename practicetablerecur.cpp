#include <bits/stdc++.h>
using namespace std;
void table(int a,int b){
    if(b==11){
        return;
    }
    cout<<a*b<<endl;
    table(a,b+1);
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"Table of "<<n<<" is: "<<endl;
    table(n,1);
    return 0;
}