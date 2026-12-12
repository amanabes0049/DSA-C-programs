#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array: ";
    cin>>n;
    int arr[n],loc[n];
    cout<<"enter elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int l=-1;
    for(int i=0;i<n;i++){
        int x;
        cout<<"enter element:";
        cin>>x;
        l++;
        if(arr[i]==x){
            l=l+1;
            loc[i]=l;
        }
        else{
            l=-1;
        }
    }
    cout<<"locations of elements in array: ";
    for(int i=0;i<n;i++){
        cout<<loc[i]<<" ";
    }
    return 0;
}