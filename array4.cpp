#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"no. of elements:";
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    int small;
    for(int i=0;i<n;i++){
        small=i;
        for(int j=i+1;j<n;j++){
            if(a[small]>a[j]){
                small=j;
            }
            int temp=a[small];
            a[small]=a[i];
            a[i]=temp;
        }
    }
    int sum=0;
    for(int i=n-5;i<n;i++){
        sum+=a[i];}
      cout<<sum<<"\n";
    for(int i=4;i>=0;i--){
        cout<<a[i]<<" ";
    }
    return 0;
}