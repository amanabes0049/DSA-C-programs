#include <iostream>
#include <algorithm>
using namespace std;
void charinsertionsort(char arr[],int n){
    for(int i=1;i<n;i++){
        char key=arr[i];
        int prev=i-1;
        while(prev>=0 && arr[prev]<key){
            swap(arr[prev],arr[prev+1]);
            prev--;
        }
        arr[prev+1]=key;
    }
}
void printarray(char arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    char a[]={'f','b','a','e','c','d'};
    int m=sizeof(a)/sizeof(char);
    charinsertionsort(a,m);
    printarray(a,m);
}