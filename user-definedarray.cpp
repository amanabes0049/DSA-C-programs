#include <iostream>
using namespace std;
int main(){
    int size;
    cout<<"No. of terms: ";
    cin>>size;
    int *arr=new int[size];
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Array: ";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}