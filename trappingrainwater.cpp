#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;
void raintrap(int bars[],int n){
    int leftmax[200000],rightmax[200000];
    leftmax[0]=bars[0];   //INT_MIN;
    rightmax[n-1]=bars[n-1];//INT_MIN;
    for(int i=1;i<n;i++){
        leftmax[i]=max(leftmax[i-1],bars[i-1]);
       // cout<<leftmax[i]<<" ";
    }
    for(int i=n-2;i>=0;i--){
        rightmax[i]=max(rightmax[i+1],bars[i+1]);
      //  cout<<rightmax[i]<<" ";
    }
    // for(int i=0;i<n;i++){
    //     cout<<leftmax[i]<<" ";
    // }
    int watertrapped=0;
    for(int i=0;i<n;i++){
        int curwater=min(leftmax[i],rightmax[i])-bars[i];
        if(curwater>0){
            watertrapped+=curwater;
        }
    }
    cout<<"water trapped: "<<watertrapped;
    cout<<endl;
}
int main(){
    int bar[]={4,2,0,6,3,2,5};
    int m=sizeof(bar)/sizeof(int);
    raintrap(bar,m);
}