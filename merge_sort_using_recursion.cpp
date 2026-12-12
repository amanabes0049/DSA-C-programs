#include <iostream>
#include <vector>
using namespace std;
void merge(int arr[],int s,int e,int mid){
    vector<int> temp;
    int i=s;
    int j=mid+1;
    while(i<=mid && j<=e){
        if(arr[i]<arr[j]){
            temp.push_back(arr[i++]);
        }
        else{
            temp.push_back(arr[j++]);
        }
    }
    while(i<=mid){
        temp.push_back(arr[i++]);
    }
    while(j<=e){
        temp.push_back(arr[j++]);
    }
    //vector --> original array
    for(int idx=s,x=0;idx<=e;idx++){
        arr[idx]=temp[x++];
    }
}
void merge_sort(int arr[],int s,int e){
    if(s>=e){
        return;
    }
    int mid=s+(e-s)/2;
    merge_sort(arr,s,mid); //LEFT HALF
    merge_sort(arr,mid+1,e); //RIGHT HALF
    merge(arr,s,e,mid); //CONQUER

}
void print_array(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int  main(){
  int arr[6]={6,3,7,5,2,4};
  cout<<"Sorted array : "<<endl;
  merge_sort(arr,0,5);
  print_array(arr,6);
  return 0;

}