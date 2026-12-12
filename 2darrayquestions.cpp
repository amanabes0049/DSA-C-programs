#include <iostream>
using namespace std;
void transpose(int arr[][3],int n,int m){
    int tran[3][2];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            tran[i][j]=arr[j][i];
            cout<<tran[i][j]<<" ";
        }
        cout<<endl;
    }
}
   

int main(){
    //int arr[2][3]={{4,7,8},{8,8,7}};
    // for(int i=0;i<2;i++){
    //     for(int j=0;j<3;j++){
    //         cin>>arr[i][j];
    //     }
    // }
    // int count=0;
    // for(int i=0;i<2;i++){
    //   for(int j=0;j<3;j++){
    //     if(arr[i][j]==7){
    //         count++;
    //     }
    //   }
    // }
    // cout<<"No. of 7's are: "<<count<<endl;

    // int nums[3][3]={{1,4,9},
    //                 {11,4,3},
    //                 {2,2,3}};
    // int sum=0;
    // for(int i=0;i<3;i++){
    //     for(int j=0;j<3;j++){
    //         if(i==1){
    //             sum+=nums[i][j];
    //         }
    //     }
    // }
    // cout<<"Sum of elements in second row: "<<sum<<endl;

    int arr[2][3]={{1,2,3},{4,5,6}};
    cout<<"Transpose : "<<endl;
    transpose(arr,2,3);
    return 0;
}