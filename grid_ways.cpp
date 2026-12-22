#include <iostream>
using namespace std;

int grid_ways(int r,int c,int n,int m){
    if(r==n-1 && c==m-1){
        return 1;
    }
    if(r>=n || c>=m){
        return 0;
    }
    int way1=grid_ways(r,c+1,n,m);
    int way2=grid_ways(r+1,c,n,m);
    return way1+way2;
}
int main(){
    int n=3,m=3;
    cout<<grid_ways(0,0,n,m)<<endl;
    return 0;
}