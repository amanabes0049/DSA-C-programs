#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"no. of elements:";
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    int sum=0;
    for(int i=0;i<n;i++){
        if(i>=0 && i<5){
            sum+=a[i];
        }
    }
    cout<<"sum of first five:"<<sum;
    
    cout<<endl;
    cout<<"array of last five:";
    for(int i=n-6;i<=n-1;i++){
          int large=n-6;
        for(int j=n-6+1;j<n;j++){
           if(a[large]<a[j]){
             large=j;
             int temp=a[large];
             a[large]=a[i];
             a[i]=temp;
             cout<<a[large];
           }
        }
        
    }
    return 0;
}