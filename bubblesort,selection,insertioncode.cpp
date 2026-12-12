#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// void bubblesort(int arr[],int n){
//     for(int i=0;i<n-1;i++){
//         bool isswap=false;
//         for(int j=0;j<n-i-1;j++){
//             if(arr[j]>arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//                 isswap=true;
//             }
//         }
//         if(!isswap){
//             return;
//         }
//     }
// }
// void selectionsort(int arr[],int n){
//     for(int i=0;i<n-1;i++){
//         int minindex=i;
//         for(int j=i+1;j<n;j++){
//             if(arr[j]<arr[minindex]){
//                 minindex=j;
//             }
//         }
//         swap(arr[i],arr[minindex]);
//     }
// }
// void insertionsort(int arr[],int n){
//     for(int i=1;i<n;i++){
//         int key=i;
//         int prev=i-1;
//         while(prev>=0 && arr[prev]>arr[key]){
//             swap(arr[prev],arr[prev+1]);
//             prev--;
//         }
//         arr[prev+1]=key;
//     }
// }
void printarray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[]={5,4,3,2,1};
    int n=sizeof(arr)/sizeof(int);
   // bubblesort(arr,n);
    //selectionsort(arr,n);
 //   insertionsort(arr,n);
    cout<<"Sorted array: ";
    printarray(arr,n);
    return 0;
}