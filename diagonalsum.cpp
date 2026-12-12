#include <iostream>
using namespace std;
void diagonalsum(int arr[][3],int n,int m){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i][i];
        if(i!=n-i-1){
            sum+=arr[i][n-i-1];
        }
    }
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m;j++){
    //         if(i==j){
    //             sum+=arr[i][j];
    //         }
    //         else if(j==n-i-1){
    //             sum+=arr[i][j];
    //         }
    //     }
    // }
    cout<<"Diagonal Sum: "<<sum<<endl;
}
int main(){
    // int arr[4][4]={{1,2,3,4},
    //                {5,6,7,8},
    //                {9,10,11,12},
    //                {13,14,15,16}};
    int a[3][3]={{1,2,3},
                 {4,5,6},
                 {7,8,9}};
    diagonalsum(a,3,3);
    return 0;

}