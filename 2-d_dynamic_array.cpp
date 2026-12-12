#include <iostream>
using namespace std;
// int main(){
//     int rows,cols;
//     cout<<"No. of rows: ";
//     cin>>rows;
//     cout<<"No. of columns: ";
//     cin>>cols;
//     int* *matrix=new int*[rows];
//     for(int i=0;i<rows;i++){
//         matrix[i]=new int[cols];
//     }
//     int x=0;
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols;j++){
//             matrix[i][j]=++x;
//             cout<<matrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

int main(){
    int nums[3][3]={{1,4,9},{11,4,3},{2,2,3}};
    int sec_row_sum=0;
    for(int i=0;i<(sizeof(nums)/sizeof(int));i++){
        for(int j=0;j<(sizeof(nums[i])/sizeof(int));j++){
            if(i==1){
                sec_row_sum+=nums[i][j];
            }
        }
    }
    cout<<"sum : "<<sec_row_sum<<endl;
    return 0;
}
