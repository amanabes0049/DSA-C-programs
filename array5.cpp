//#include <iostream>
//using namespace std;
//int main() {
   // int arr[5] = {1,2,3,4,5};
   // int temp=arr[0];
   // for(int i=1;i<5;i++){
       // arr[i-1]=arr[i];
       // cout<<arr[i-1]<<" ";
    //}
   // cout<<temp;
   // return 0;
//}

#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int a[n-1];
    for(int i=0;i<n-1;i++){
        cin>>a[i];
    }
    for(int i=0;i<n-1;i++){
        cout<<a[i]<<" ";
    }
    int to=0;
    for(int i=0;i<n-1;i++){
        to=to+a[i];
    }
    int total=n*(n+1)/2;
    cout<<endl;
    cout<<(total-to)<<" is missing no.";
    return 0;
}