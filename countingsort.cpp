#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

void countingsort(int arr[],int n){
    int freq[100000]={0};
    int minvalue=INT_MAX,maxvalue=INT_MIN;
    for(int i=0;i<n;i++){
        minvalue=min(minvalue,arr[i]);
        maxvalue=max(maxvalue,arr[i]);
    }
    for(int i=0;i<n;i++){
        freq[arr[i]]++;
    }
    for(int i=minvalue,j=0;i<=maxvalue;i++){
        if(freq[i]>0){
            arr[j++]=i;
            freq[i]--;
        }
    }
}
// void countingsort(int arr[],int n){
//     int freq[100000]={0};
//     int minvalue=INT_MAX,maxvalue=INT_MIN;
//     for(int i=0;i<n;i++){
//         minvalue=min(minvalue,arr[i]);
//         maxvalue=max(maxvalue,arr[i]);
//     }
//     for(int i=0;i<n;i++){
//         freq[arr[i]]++;
//     }
//     for(int i=minvalue,j=0;i<=maxvalue;i++){
//         if(freq[i]>0){
//             arr[j++]=i;
//             freq[i]--;
//         }
//     }
// }
void printarray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int a[]={1,4,1,3,2,4,3,7};
    int m=sizeof(a)/sizeof(int);
    countingsort(a,m);
    cout<<"Sorted array: ";
    printarray(a,m);
    return 0;
}