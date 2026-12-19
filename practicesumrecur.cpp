#include <bits/stdc++.h>
using namespace std;
int sum(int n){
    if(n==0){
        return 0;
    }
    int a=n%10;
    return a+sum(n/10);
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"Sum of digits: "<<sum(n)<<endl;
    return 0;
}