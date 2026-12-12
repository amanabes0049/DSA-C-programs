#include <iostream>
using namespace std;
void printarray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int take[]={1,2,3,4,5};
    int m=sizeof(take)/sizeof(int);
    int start=0,end=m-1;
    while(start<end){
        int temp=take[start];
        take[start]=take[end];
        take[end]=temp;
        start++;
        end--;
    }
    cout<<"Reversed array: ";
    printarray(take,m);
    return 0;
}