#include <iostream>
using namespace std;
int main(){
    cout<<"Tables from 1 to 10:"<<endl;
    for(int i=0;i<10;i++){
        cout<<"Table of "<<i+1<<":"<<endl;
        for(int j=0;j<10;j++){
            cout<<(i+1)<<" x "<<(j+1)<<" = "<<(i+1)*(j+1)<<endl;
        }
        cout<<endl;
    }
    return 0;
}