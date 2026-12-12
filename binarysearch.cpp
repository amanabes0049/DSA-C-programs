// #include <iostream>
// using namespace std;
// int binary(int n,int a[],int tar){
//     int start=0,end=n-1;
//     while(start<=end){
//         int mid=start+(end-start)/2;
//         if(tar>a[mid]){
//             start=mid+1;
//         }
//         else if(tar<a[mid]){
//             end=mid-1;
//         }
//         else{
//             return (mid+1);
//         }
//     }
//     return -1;
// }
// int main(){
//     int b[]={0,1,2,3,4,5};
//     int s;
//     cout<<"size: ";
//     cin>>s;
//     int t;
//     cout<<"enter element to search : ";
//     cin>>t;
//     int pos=binary(s,b,t);
//     if(pos==-1){
//         cout<<t<<" is not found.";
//     }
//     else{
//         cout<<t<<" is found at "<<pos<<".";
//     }
//  return 0;
// }

#include <iostream>
using namespace std;
int binarysearch(int a[],int m,int n){
    int l=0,u=n-1;
    int low=l;
    int hig=u;
    int mid=(low+hig)/2;
    while(low<=hig && a[mid]!=m){
        if(m>a[mid]){
            low=mid+1;
        }
        else if(m<a[mid]){
            hig=mid-1;
        }
        mid=(low+hig)/2;
    }
    if(a[mid]==m){
        return mid+1;
    }
    else{
        return -1;
    }
}
int main(){
    int n;
    cout<<"enter no. of elements in sorted form : ";
    cin>>n;
    int b[n];
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    cout<<"show array: ";
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
    cout<<endl;
    int m;
    cout<<"enter element to search: ",
    cin>>m;
    cout<<"Position of "<<m<<" is :"<<binarysearch(b,m,n);
    cout<<endl;
    return 0;
}