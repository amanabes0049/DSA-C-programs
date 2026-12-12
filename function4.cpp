#include <iostream>
using namespace std;
int factorial(int num){
    int fact=1;
    for(int i=1;i<=num;i++){
        fact=fact*i;
    }
    return fact;
}
int nCr(int n,int r){
    int c=factorial(n)/(factorial(r)*factorial(n-r));
    return c;
}
int main(){
   int d=nCr(8,2);
   cout<<"combination:"<<d;
   return 0;
}