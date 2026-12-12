#include <iostream>
using namespace std;
bool issorted(int n,int arr[]){
    if(n==0||n==1){
        return true;
    }
    
    return(arr[n-1]>=arr[n-2] && issorted(n-1,arr));
}
int main(){
    int m;
    cout<<"no. of elements: ";
    cin>>m;
    int a[m];
    for(int i=0;i<m;i++){
        cin>>a[i];
    }
    cout<<"original array: ";
    for(int i=0;i<m;i++){
        cout<<a[i]<<" ";
    }
    cout<<issorted(m,a);
    return 0;
}