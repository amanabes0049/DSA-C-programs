#include <iostream>
using namespace std;
int factorial(int num){
    int fact=1;
    for(int i=1;i<=num;i++){
       fact=fact*i;
    }
    return fact;
}
int main(){
    int n;
    cout<<"enter number to find factorial of it: ";
    cout<<endl;
    cin>>n;
    cout<<factorial(n);
    return 0;
}