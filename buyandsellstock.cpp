#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;
void buyandsellstock(int prices[],int n){
    int bestbuy[100000];
    bestbuy[0]=INT_MAX;
    for(int i=1;i<n;i++){
        bestbuy[i]=min(bestbuy[i-1],prices[i-1]);
      //  cout<<bestbuy[i]<<" ";
    }
    int maxprofit=0;
    for(int i=0;i<n;i++){
        int cursum=prices[i]-bestbuy[i];
        maxprofit=max(cursum,maxprofit);
    }
    cout<<"maxprofit: "<<maxprofit;
}
int main(){
    int sp[6]={7,1,5,3,6,4};
    int m=sizeof(sp)/sizeof(int);
    cout<<"BestBuy: ";
    buyandsellstock(sp,m);
}