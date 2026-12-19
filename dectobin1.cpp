#include <iostream>
using namespace std;
int dectobin(int num){
    int ans=0;
    int pow=1;
    while(num>0){
        int rem=num%2;
        ans+=rem*pow;
        num/=2;
        pow=pow*10;
    }
    return ans;
}
int main(){
    int c;
    cout<<"decimal number: ";
    cin>>c;
    cout<<"binary number: ";
    cout<<dectobin(c);
    return 0;
}