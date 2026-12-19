#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"no. of groups:";
    cin>>n;
    for(int i=0;i<n;i++){
        int m;

        cout<<"no. of employs in a group:";
        cin>>m;
        int a[m];
        for(int j=0;j<m;j++){
               cin>>a[j];
        }
        int sum=0;
        for(int j=0;j<m;j++){
            cout<<a[j]<<" ";
        }
        for(int j=0;j<m;j++){
           sum+=a[j];}
        cout<<"sum:"<<sum;
        cout<<endl;
        
        }
    return 0;
}