#include <iostream>
using namespace std;
void bubblesort(int n,int a[]){
    bool issort=false;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                swap(a[j],a[j+1]);
                issort=true;
            }
        }
    }
    if(issort!=true){
        return;
    }
}
void selectionsort(int n,int a[]){
    for(int i=0;i<n-1;i++){
        int si=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[si]){
                si=j;
            }
        }
        swap(a[i],a[si]);
    }
}
void printarray(int a[],int n){

    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"no. of elements: ";
    cin>>n;
    int b[n];
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    cout<<"original array: ";
    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
    cout<<"sorted array:";
    selectionsort(n,b);
    printarray(b,n);
    return 0;
}