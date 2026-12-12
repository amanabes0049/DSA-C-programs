#include <iostream>
using namespace std;
int partition(int arr[],int s,int e){
   int i=s-1;
   int pivot=arr[e];
   for(int j=s;j<e;j++){
      if(arr[j]<=pivot){
        i++;
        swap(arr[i],arr[j]);
      }
   }
   i++;
   swap(arr[i],arr[e]);
   return i;
}
void quicksort(int arr[],int s,int e){
    if(s>=e){
        return;
    }
    int pivotIdx=partition(arr,s,e);
    quicksort(arr,s,pivotIdx-1);
    quicksort(arr,pivotIdx+1,e);
}