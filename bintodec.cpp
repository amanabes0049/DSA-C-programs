#include <iostream>
using namespace std;
int bintodec(int binary){
    int dec=0;
    int pow=1;
    while(binary!=0){
        int lastdig=binary%10;
        dec+=lastdig*pow;
        pow*=2;
        binary/=10;
    }
    return dec;
}
int main(){
    int h;
    cout<<"enter binary no.: ";
    cin>>h;
    int c=bintodec(h);
    cout<<"decimal no.: "<<c<<endl;
    return 0;
}