#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array: ";
    cin>>n;
    int arr[n];
    cout<<"enter elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int element;
    cout<<"enter element to search: ";
    cin>>element;
    for(int i=0;i<n;i++){
        if(arr[i]==element){
            cout<<"element found at position: "<<i+1;
            return 0;
        }
    }
    cout<<"element not found";
    return 0;
    
}