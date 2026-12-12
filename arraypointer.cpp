#include <iostream>
using namespace std;
// void printarray(int arr[],int n){
//     for(int i=0;i<n;i++){
//         cout<<*arr<<endl;
//         arr=arr+1;
//     }
// }
int main(){
    // int vec[]={12,14,16,18,20};
    // int m=sizeof(vec)/sizeof(int);
    // cout<<"Array elements: "<<endl;
    // printarray(vec,m);
    int arr[]={20,24,28,32,36,40};
    int m=sizeof(arr)/sizeof(int);
    for(int i=0;i<m;i++){
        cout<<*(arr+i)<<endl;
    }
    return 0;
}