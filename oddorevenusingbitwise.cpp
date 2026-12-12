#include <iostream>
using namespace std;
void oddoreven(int num){
    if((num & 1)==0){
        cout<<"Even Number"<<endl;
    }
    else{
        cout<<"Odd Number"<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    oddoreven(n);
    return 0;
}