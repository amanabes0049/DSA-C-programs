// #include <iostream>
// using namespace std;
// int linearSearch(int a[],int n,int x){
//     for(int i=0;i<n;i++){
//         if(a[i]==x){
//             return i+1;
//         }
//     }
//     return -1;
// }
// int main(){
//     int n;
//     cout<<"enter size of array: ";
//     cin>>n;
//     int arr[n];
//     cout<<"enter elements: ";
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int element;
//     cout<<"enter element to search: ";
//     cin>>element;
//     int result=linearSearch(arr,n,element);
//     if(result==-1){
//         cout<<"element not found";
//     }
//     else{
//         cout<<"element found at position: "<<result;
//     }
//     return 0;
// }
    
#include <iostream>
using namespace std;
int linearsearch(int a[],int m,int n){
    for(int i=0;i<n;i++){
        if(a[i]==m){
            return i+1;
        }
    }
    return -1;
}
int main(){
    int n;
    cout<<"no. of elements: ";
    cin>>n;
    int b[n];
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    cout<<"show array: ";
    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
    int m;
    cout<<"enter element to search: ";
    cin>>m;
    cout<<endl;
    cout<<"position of"<<m<<"is :"<<linearsearch(b,m,n);
    cout<<endl;
    return 0;
}