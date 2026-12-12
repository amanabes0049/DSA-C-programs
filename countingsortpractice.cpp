#include <iostream>
#include <vector>
using namespace std;
void countingsort(int arr[],int n){
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    int b=max+1;
    int count[b]={0}; //vector<int> count(b, 0);
    for(int i=0;i<n;i++){
        count[arr[i]]++;
    }
    for(int i=1;i<=max;i++){
       count[i]=count[i]+count[i-1];
    }
    int output[n];
    for(int i=n-1;i>=0;i--){
        output[count[arr[i]]-1]=arr[i];
        count[arr[i]]--;
    }
    for(int i=0;i<n;i++){
        arr[i]=output[i];
    }
}
int main(){
    int m;
    cout<<"No. of elements in array: ";
    cin>>m;
    int arr[m];
    for(int i=0;i<m;i++){
        cout<<"Enter "<<(i+1)<<" element:";
        cin>>arr[i];
    }
    cout<<endl;
    cout<<"original array: ";
    for(int i=0;i<m;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    countingsort(arr,m);
    cout<<"sorted array: ";
    for(int i=0;i<m;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}