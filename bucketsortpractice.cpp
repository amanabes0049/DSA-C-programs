// #include <iostream>
// #include <vector>
// using namespace std;

// // Insertion Sort for each bucket
// void insertionSort(vector<float> &bucket) {
//     for (int i = 1; i < bucket.size(); i++) {
//         float key = bucket[i];
//         int j = i - 1;

//         // shift elements greater than key
//         while (j >= 0 && bucket[j] > key) {
//             bucket[j + 1] = bucket[j];
//             j--;
//         }
//         bucket[j + 1] = key;
//     }
// }

// void bucketSort(float arr[], int n) {
//     // Step 1: Create buckets
//     vector<float> buckets[n];

//     // Step 2: Insert elements into buckets
//     for (int i = 0; i < n; i++) {
//         int index = n * arr[i];   // mapping logic
//         buckets[index].push_back(arr[i]);
//     }

//     // Step 3: Sort each bucket using insertion sort
//     for (int i = 0; i < n; i++) {
//         insertionSort(buckets[i]);
//     }

//     // Step 4: Merge buckets
//     int k = 0;
//     for (int i = 0; i < n; i++) {
//         for (float val : buckets[i]) {
//             arr[k++] = val;
//         }
//     }
// }

// int main() {
//     float arr[] = {0.42, 0.32, 0.23, 0.52, 0.25, 0.47, 0.51};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     bucketSort(arr, n);

//     cout << "Sorted array: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }

#include <iostream>
#include <vector>
using namespace std;
void insertionsort(vector<float> &bucket){
    for(int i=1;i<bucket.size();i++){
         float key=bucket[i];
         int j=i-1;
         while(j>=0 && bucket[j]>key){
            bucket[j+1]=bucket[j];
            j--;
         }
         bucket[j+1]=key;
    }
}
void bucketsort(float arr[],int n){
    vector<float> bucket[n];
    for(int i=0;i<n;i++){
        int index=float(n*arr[i]);
        bucket[index].push_back(arr[i]);
    }
    for(int i=0;i<n;i++){
        insertionsort(bucket[i]);
    }
    int k=0;
    for(int i=0;i<n;i++){
        for(float value:bucket[i]){
            arr[k++]=value;
        }
    }
}
int main(){
    int m;
    cout<<"No. of elements in array: ";
    cin>>m;
    float b[m];
    for(int i=0;i<m;i++){
        cout<<"enter "<<(i+1)<<" element: ";
        cin>>b[i];
    }
    cout<<endl;
    cout<<"Original array: ";
    for(int i=0;i<m;i++){
        cout<<b[i]<<" ";
    }
    cout<<endl;
    cout<<"Sorted array: ";
    bucketsort(b,m);
    for(int i=0;i<m;i++){
        cout<<b[i]<<" ";
    }
    return 0;
}