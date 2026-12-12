//write a program for factorial using recursion.
#include <iostream>
using namespace std;
int f(int n){
    if(n==0){
        return 0;
    }
    else if(n==1){
        return 1;
    }
    else{
        return f(n-1)+f(n-2);
    }
}
int main(){
   int m;
   cin>>m;
   for(int i=0;i<m;i++){
     cout<<f(i)<<" ";
   }
   return 0;
}