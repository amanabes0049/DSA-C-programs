#include <iostream>
using namespace std;
void searchinsortedmatrix(int arr[][4],int n,int m,int key){
    int s=0,e=m-1;
    while(s<n && e>=0){
        if(arr[s][e]==key){
            cout<<"Found at cell ("<<s<<","<<e<<")"<<endl;
            break;
        }
        else if(arr[s][e]>key){
            e--;
        }
        else if(arr[s][e]<key){
            s++;
        }
    }
    cout<<"Not Found"<<endl;
}
int main(){
    int mat[4][4]={{10,20,30,40},
                   {15,25,35,45},
                   {27,29,37,48},
                   {32,33,39,50}};
    int f;
    cout<<"Enter element to find: ";
    cin>>f;
    searchinsortedmatrix(mat,4,4,f);
}