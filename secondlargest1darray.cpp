#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements of the array:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int large=arr[0],seclarge;
    for(int i=0;i<n;i++){
        if(arr[i]>large){
            seclarge=large;
            large=arr[i];
        }
        else if(arr[i]>seclarge && arr[i]!=large){
            seclarge=arr[i];
        }
    }
    cout<<"The second largest element in the array is: "<<seclarge<<endl;
    cout<<"The largest element in the array is: "<<large<<endl;
    return 0;
}