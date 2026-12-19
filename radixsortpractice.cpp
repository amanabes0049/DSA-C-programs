#include <iostream>
using namespace std;
void countsort(int arr[],int n,int exp){
    int count[10]={0};
    int digit;
    for(int i=0;i<n;i++){
        digit=(arr[i]/exp)%10;
        count[digit]++;
    }
    for(int i=1;i<10;i++){
        count[i]=count[i-1]+count[i];
    }
    int output[n];
    for(int i=n-1;i>=0;i--){
        digit=(arr[i]/exp)%10;
        output[count[digit]-1]=arr[i];
        count[digit]--;
    }
    for(int i=0;i<n;i++){
        arr[i]=output[i];
    }
}
void radixsort(int arr[],int n){
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    int exp=1;
    while(max/exp>0){
        countsort(arr,n,exp);
        exp=exp*10;
    }
}
int main(){
    int n;
    cout<<"no. of elements: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter "<<(i+1)<<" element: ";
        cin>>arr[i];
    }
    cout<<endl;
    cout<<"original array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"sorted array: ";
    radixsort(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}