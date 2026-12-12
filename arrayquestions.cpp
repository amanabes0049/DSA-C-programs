#include <iostream>
using namespace std;
bool elementtwiceinarray(int arr[],int n){
    for(int i=1;i<n;i++){
        if(arr[i-1]==arr[i]){
            return true;
        }
    }
    return false;
}
int main(){
   // int arr[]={1,2,3,4};
   int arr[]={1,1,1,3,3,4,3,2,4,2};
    int m=sizeof(arr)/sizeof(int);
    cout<<elementtwiceinarray(arr,m);

}