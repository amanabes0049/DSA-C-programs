#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows: ";
    cin>>n;
    //int num=1;
   // char ch='A';
    for(int i=0;i<n;i++){
        int num=1;
        for(int j=0;j<=i;j++){
          // cout<<num<<" ";
           // cout<<"*"<<" ";
              //cout<<ch<<" ";
                cout<<num<<" ";
                num++;
        }
       // num++;
        //ch++;
        cout<<endl;

    }
    return 0;
}