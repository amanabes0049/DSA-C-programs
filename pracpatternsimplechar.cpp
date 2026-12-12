#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"no. of rows:";
    cin>>n;
    char ch='A';    // int num=1;
    for(int i=0;i<n;i++){
       for(int j=0;j<n;j++){
              cout<<ch<<" ";
                ch++;
             // num++;
       } //char ch='A';
        //for(int j=0;j<n;j++){
          //  cout<<ch<<" ";
           // ch++;
        //}
        cout<<endl;
    }
    return 0;
}
    