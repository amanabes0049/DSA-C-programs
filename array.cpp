#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"no.of elements:";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"array:";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    int countod=0,countev=0;
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            countev+=1;
        }
        else{
            countod+=1;
        }
    }
    cout<<endl;
    if(countev>countod){
        cout<<"even";
    }
    else if(countev==countod){
        cout<<"tie";
    }
    else{
        cout<<"odd";
    }
    return 0;
}