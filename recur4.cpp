#include <iostream>
using namespace std;
int bs(int n,int a[],int tar,int s,int e){
    s=0;
    e=n-1;
    while(s!=e){
        int mid=s+(e-s)/2;
        if(tar>a[mid]){
           s=mid+1;
           return bs(n,a,tar,mid+1,e); 
        }
        else if(tar<a[mid]){
           e=mid-1;
           return bs(n,a,tar,0,mid-1);
        }
        else{
            return mid;
        }
        return -1;
    }
}
int search(int n,int a[],int tar,int s,int e){
  return bs(n,a,tar,0,n-1);
}
int main(){
    int m;
    cout<<"size:";
    cin>>m;
    int a[m];
    for(int i=0;i<m;i++){
        cin>>a[i];
    }
    int t;
    cout<<"target: ";
    cin>>t;
    cout<<search(m,a,t,0,m-1);
    return 0;
}
