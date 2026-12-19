#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n,num;
    cout<<"no. of digits: ";
    cin>>n;
    cout<<"enter number : ";
    cin>>num;
    int sum=0;
    int rev=0;
    while(num!=0){
        int d=num%10;
        int p=pow(d,n);
        sum=sum*10+p;
        num=num/10;
    }
    while(sum!=0){
        int e=sum%10;
        rev=rev*0+e;
        sum=sum/10;
    }
    if(rev==num){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;
}