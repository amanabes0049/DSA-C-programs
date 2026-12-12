#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of the array:" << endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // Finding frequency of each element
    int count=0;
    for(int i=0;i<n;i++){
        count=1;
        if(arr[i]==-1){
            continue;
        }
        for(int j=i+1;j<n;j++){
            if(arr[j]==arr[i]){
                count++;
                arr[j]=-1; // Marking as counted
            }
        }
        cout<<"Frequency of "<<arr[i]<<" is: "<<count<<endl;
    }
    return 0;
}

    