#include <iostream>
#include <vector>
using namespace std;
void numbers(int n){
    if(n==0){
        return;
    }
    cout<<n<<" ";
    numbers(n-1);
}
void reversenumbers(int n){
    if(n==0){
        return;
    }
    reversenumbers(n-1);
    cout<<n<<" ";
}
int fibonacci_series(int n){
  if(n==0 || n==1){
    return n;
  }
  return fibonacci_series(n-1)+fibonacci_series(n-2);
}
bool sorted_array(int arr[],int n,int i){
    if(i==n-1){
        return true;
    }
    if(arr[i]>arr[i+1]){
        return false;
    }
    else if(arr[i]==arr[i+1]){
        return true;
    }
    return sorted_array(arr,n,i+1);
}
int first_occurence(vector<int> arr,int i,int target){
    if(i==arr.size()){
        return -1;
    }
    if(arr[i]==target){
        return i;
    }
    return first_occurence(arr,i+1,target);
}
int last_occurence(vector<int> arr,int i,int target){
    if(i==arr.size()){
        return -1;
    }
    int lastindex=last_occurence(arr,i+1,target);
    if(lastindex==-1 && arr[i]==target){
        return i;
    }
    return last_occurence(arr,i+1,target);
}
int power_of_n(int x,int n){
    if(n==0){
        return 1;
    }
    int halfpower=power_of_n(x,n/2);
    int halfsquare=halfpower*halfpower;
    if(n%2!=0){
        return x*halfsquare;
    }
    return halfsquare;
}
int main(){
    //numbers(5);
    //reversenumbers(5);
    // cout<<fibonacci_series(5)<<endl;
    // cout<<fibonacci_series(6)<<endl;
    // int a[5]={1,2,2,4,5};
    // int n=sizeof(a)/sizeof(int);
    // cout<<sorted_array(a,n,0);

   // vector<int> num={1,2,3,3,3,4};
   // cout<<first_occurence(num,0,3)<<endl;
   // cout<<last_occurence(num,0,3);

   cout<<power_of_n(2,10)<<endl;
   cout<<power_of_n(3,3);
    return 0;
}