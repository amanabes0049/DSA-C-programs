// #include <iostream>
// using namespace std;
// void bubblesort(int a[],int n){
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-i-1;j++){
//             if(a[j]>a[j+1]){
//                 swap(a[j],a[j+1]);
//             }
//         }
//     }
// }
// void printarray(int a[],int n){
//     for(int i=0;i<n;i++){
//         cout<<a[i]<<" ";
//     }
// }
// int main(){
//     int n;
//     cout<<"no. of elements: ";
//     cin>>n;
//     int a[n];
//     cout<<"enter elements:";
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     bubblesort(a,n);
//     cout<<"sorted array: ";
//     printarray(a,n);
//     cout<<endl;
//     return 0;
// }

// 
#include <iostream>
using namespace std;
void insertionsort(int a[],int n){
    for(int i=1;i<n;i++){
        int key=a[i];
        int j=i-1;
        while(j>=0 && a[j]>key){
            a[j+1]=a[j];
            j=j-1;
        }
        a[j+1]=key;
    }
}
void printarray(int a[],int n){
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"no. of elements: ";
    cin>>n;
    int a[10000];
    cout<<"enter elements:";
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    insertionsort(a,n);
    cout<<"sorted array: ";
    printarray(a,n);
    return 0;
}