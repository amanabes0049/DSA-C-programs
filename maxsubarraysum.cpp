#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
void maxsubarraysum(int arr[],int n){
    // int maxsum=INT_MIN;    //TIME-COMPLEXITY [0(n^3)]
    // for(int start=0;start<n;start++){
    //    for(int end=start;end<n;end++){
    //     int currsum=0;
    //     for(int i=start;i<=end;i++){
    //         currsum+=arr[i];
    //     }
    //     maxsum=max(maxsum,currsum);
    //     cout<<currsum<<" ";
    //    }
    //    cout<<endl;
    // }
    // cout<<"Maximum sum of subarray: "<<maxsum;

    // int maxsum=INT_MIN;
    // for(int start=0;start<n;start++){  //SLIGHTLY OPTIMIZED [0(n^2)]
    //     int currsum=0;
    //     for(int end=start;end<n;end++){
    //         currsum+=arr[end];
    //         maxsum=max(maxsum,currsum);
    //     }
    // }

    // int maxsum=INT_MIN;  //TIME COMPLEXITY:- 0(N)
    // int currsum=0;
    // for(int i=0;i<n;i++){
    //     currsum+=arr[i];
    //     maxsum=max(currsum,maxsum);
    //     if(currsum<0){
    //         currsum=0;
    //     }
    // }
   // cout<<"Maximum subarray sum: "<<maxsum;
}
int main(){
    int a[]={1,2,3,4,5};
    int m=sizeof(a)/sizeof(int);
    maxsubarraysum(a,m);
    return 0;
}