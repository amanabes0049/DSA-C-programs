#include <iostream>
using namespace std;
int main(){
    int n,m;
    cout<<"enter no. of elements of array1: ";
    cin>>n;
    int arr1[n];
    cout<<"enter elements of array1: ";
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    cout<<"enter no. of elements of array2: ";
    cin>>m;
    int arr2[m],c[m];
    for(int i=0;i<m;i++){
        cout<<"enter element "<<i+1<<" of array2: ";
        cin>>arr2[i];
    }
    for(int i=0;i<m;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(arr2[i]>arr1[j]){
                count=count+1;
            }
        }
        c[i]=count;
    }
    for(int i=0;i<m;i++){
        cout<<c[i]<<" ";
    }
    return 0;
}