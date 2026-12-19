#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"no. of rows: ";
    cin>>n;
    for(int i=0;i<n;i++){
        if(i==1 || i==2){
            for(int j=0;j<2;j++){
                cout<<"*"<<"  ";
            }
        }
        else{
        for(int j=0;j<n;j++){
            cout<<"*"<<" ";          //  cout<<"*"<<" ";
        }
    }
    cout<<endl;
  }
    return 0;
}