#include <iostream>
using namespace std;
int dectobin(int decimal){
    int bin=0;
    int pow=1;
    while(decimal!=0){
        int dig=decimal%2;
        bin+=dig*pow;
        pow*=10;
        decimal/=2;
    }
    return bin;
}
int main(){
    int m;
    cout<<"enter decimal: ";
    cin>>m;
    int l=dectobin(m);
    cout<<"binary no.: "<<l<<endl;
    return 0;
}