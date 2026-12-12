#include <iostream>
#include <vector>
using namespace std;
void arrayvectorstatistics(int n,int arr[],vector<int> v){
    for(int i=0;i<n;i++){
       if(arr[i]%2==0){
           v.push_back(arr[i]);
       }
    }
    int evencount=0;
    for(int i=0;i<v.size();i++){
        evencount++;
    }
    cout<<evencount;
}
int main(){
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    vector<int> vec;
    cout << "Enter elements: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    cout << "Sum of even elements: ";
    arrayvectorstatistics(n,arr,vec);
    return 0;
}