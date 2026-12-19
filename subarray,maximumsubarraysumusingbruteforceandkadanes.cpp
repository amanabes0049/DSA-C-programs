#include <iostream>
#include <climits>
using namespace std; 
//Subarrays:-
// int main(){
//     int n;
//     cout<<"no. of elements:";
//     cin>>n;
//     int a[n];
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     cout<<"array: ";
//     for(int i=0;i<n;i++){
//         cout<<a[i]<<" ";
//     }
//     cout<<endl;
//     cout<<"Subarrays are: ";
//     for(int st=0;st<n;st++){
//         for(int end=st;end<n;end++){
//             for(int i=st;i<=end;i++){
//                 cout<<a[i];
//             }
//             cout<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

//Brute force approach:-
// int maximumsubarry(int a[],int n){
//  int maxsum = INT_MIN;
//     for(int i=0;i<n;i++){
//         int cs=0;
//         for(int j=i;j<n;j++){
//             cs+=a[j];
//             maxsum=max(cs,maxsum);
//         }
//     }
//     return maxsum;
// }
// int main(){
//     int a[5]={1,2,3,4,5};
//     int m;
//     cout<<"no. of elements: ";
//     cin>>m;
//     cout<<"maximum sum of a subarray:"<<maximumsubarry(a,m)<<endl;
//     return 0;
// }

//Kadane's algorithm:-
int kadane(int a[],int m){
    int cs=0;
    int maxsum=INT_MIN;
    for(int i=0;i<m;i++){
        cs+=a[i];
        maxsum=max(cs,maxsum);
        if(cs<0){
            cs=0;
        }
    }
  return maxsum;
}
int main(){
   int a[5]={1,2,3,4,5};
   int m;
  cout<<"no. of elements: ";
  cin>>m;
 cout<<"maximum sum of a subarray:"<<kadane(a,m)<<endl;
  return 0;
}