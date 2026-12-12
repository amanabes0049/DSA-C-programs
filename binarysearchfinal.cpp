#include <iostream>
using namespace std;
int binarysearch(int a[],int m,int n){
    int beg=0;
    int end=n-1;
    int mid=beg+(end-beg)/2;
    while(beg<=end){
        if(m>a[mid]){
            beg=mid+1;
        }
        else if(a[mid]>m){
            end=mid-1;
        }
        else{
            return mid+1;
        }
        mid=beg+(end-beg)/2;
    }
    return -1;
}
int main(){
    int n;
    cout<<"no. of elements: ";
    cin>>n;
    int b[n];
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    cout<<"show array: ";
    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
    int m;
    cout<<"enter element to search: ";
    cin>>m;
    cout<<endl;
    cout<<"position of"<<m<<"is :"<<binarysearch(b,m,n);
    cout<<endl;
}