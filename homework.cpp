//1.WRITE A PROGRAM USING FUNCTIONS TO FIND OUT THE GIVEN NUMBER IS EVEN OR ODD(WITHOUT ARRGUMENT WITH RETURN VALUE.
//2.WRITE A PROGRAM TO CHECK WHETHER GIVEN NUMBER IS PALINDROME OR NOT(WITHOUT ARGUMNET AND RETURN VALUE)
//3.WAP to print all prime numbers from 1 to n numbers.
//4.WAP to print nth fibonacci.
//5.Figure out how to find if a number is a power of 2 without any loop.
//6.WA fuunction to reverse an integer 'n'.
//5.
//#include <iostream>
//using namespace std;
//int reverseint(int n){
    //if(n==0){
     //   return n;
   // }
    //int rev=0;
    //int rem;
    //while(n!=0){
     // rem=n%10;
     // rev=rev*10+rem;
     // n/=10;
   // }
  //  return rev;
//}
//int main(){
    //int num;
    //cout<<"enter original num: ";
    //cin>>num;
    //cout<<"Reversed num: ";
    //cout<<reverseint(num);
  //  return 0;
//}
//8. print array={4,1,5,2,3} in descending order using bubble sort, selection sort and insertion sort.
#include <iostream>
#include <algorithm>
using namespace std;
//void bubbleSort(int arr[],int n){
  //  for(int i=0;i<n-1;i++){
    //    bool isswap=false;
      //  for(int j=0;j<n-i-1;j++){
        //    if(arr[j]<arr[j+1]){
          //      swap(arr[j],arr[j+1]);
            //    isswap=true;
            //}

        //}
        //if(isswap==false){
          //  break;
        //}
        
    //}
    
//}
//void selectionsort(int arr[],int n){
  //  for(int i=0;i<n-1;i++){
    //    int maxindex=i;
      //  for(int j=i+1;j<n;j++){
        //    if(arr[j]>arr[maxindex]){
          //      maxindex=j;
            //}
       // }
        //swap(arr[i],arr[maxindex]);
    //}
//}
//void insertionsort(int arr[],int n){
   // for(int i=1;i<n;i++){
       //// int key=arr[i];
      //  int j=i-1;
        //while(j>=0 && arr[j]<key){
          //  arr[j+1]=arr[j];
            //j--;
        //}
        //arr[j+1]=key;
    //}
//}
//void printArray(int arr[],int n){
  //  for(int i=0;i<n;i++){
    //    cout<<arr[i]<<" ";
    //}
//}
//int main(){
  //  int n;
    //cout<<"enter size of array: ";
    //cin>>n;
    //int arr[n];
    //cout<<"enter elements of array: ";
    //for(int i=0;i<n;i++){
     // //  cin>>arr[i];
    //}
   // bubbleSort(arr,n);
   // selectionsort(arr,n);
   // insertionsort(arr,n);
  //  cout<<"Sorted array in descending order: ";
   // printArray(arr,n);
  //  return 0;
//}
#include <iostream>
using namespace std;
int main(){
  int n;
  cin>>n;
  int a[n],x,y,min,loc,temp;
  for(x=0;x<n;x++){
    cin>>a[x];
  }
  for(x=0;x<=n-2;x++){
    min=a[x];
    loc=x;
    for(y=x+1;y<=n-1;y++){
      if(a[y]<min){
        min=a[y];
        loc=y;
      }
    }
  }
  temp=a[x];
  a[x]=a[loc];
  a[loc]=temp;
}
