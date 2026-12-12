#include <iostream>
using namespace std;
void bubblesort(int n,int a[]){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                swap(a[j],a[j+1]);
            }
        }
    }
}
void sr(int n,int a[]){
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
void pa(int n,int a[]){
    for(int i=0;i<n;i++){
        cout<<a[i];
    }
}
int main(){
    int m=5;
    int b[]={5,4,3,2,1};
    sr(m,b);
    pa(m,b);
    return 0;
}