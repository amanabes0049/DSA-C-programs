//decimal to binary number conversion
#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int pow=1;
//     int bin=0;
//     while(n!=0){
//         int digit=n%2;
//         bin=bin+digit*pow;
//         n=n/2;
//         pow*=10;
//     }
//     cout<<"binary number: "<<bin<<endl;
// }

//maximum product of array
// void maxiprod(int arr[],int n){
//     int maxi=INT_MIN;
//     for(int i=0;i<n;i++){
//         //maxi=INT_MIN;
//         for(int j=0;j<n;j++){
//             if(i==j){
//                 continue;
//             }
//             int prod=arr[i]*arr[j];
//             maxi=max(prod,maxi);
//         }
//     }
//     cout<<"maximum prod: "<<maxi;
// }
// int main(){
//     int arr[6]={-10,-20,1,3,5,-2};
//     maxiprod(arr,6);
//     return 0;
// }

//Square pattern
int main(){
    int n;
    cout<<"Enter no. of rows : ";
    cin>>n;
    int it=2;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0 || i==n-1){
                cout<<(n*n)<<" ";
            }
            else{
                if(j==0 || j==n-1){
                    cout<<(n*n)<<" ";
                }
                else{
                    cout<<it<<" ";
                    it++;
                }
            }
        }
        cout<<endl;
    }
    return 0;
}