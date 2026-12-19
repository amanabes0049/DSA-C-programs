#include <iostream>
using namespace std;
int binary(int n,int a,int tar){
    int start=0,end=n-1;
    
 while(start<=end){
    int mid=(start+end)/2;
    if(tar>a[mid]){
        start=mid+1;
    }
    else if(tar<a[mid]){
        end=mid-1;
    }
    else{
        return (mid+1);
    }
 }
    return -1;
}
int main(){
    int b[]={23,12,45,67,90};
    int t;
    cout<<"enter element to search";
    cin>>t;
    cout<<t<<" is found at"<<binary(6,b,t)<<"position";
    return 0;
}