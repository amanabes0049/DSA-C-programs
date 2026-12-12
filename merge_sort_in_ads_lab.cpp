// #include <iostream>
// #include <vector>
// using namespace std;

// void merge(vector<int>& arr, int low, int mid, int high) {
//     vector<int> temp;

//     int i = low;      
//     int j = mid + 1;   

    
//     while (i <= mid && j <= high) {
//         if (arr[i] <= arr[j]) {
//             temp.push_back(arr[i]);
//             i++;
//         }
//         else {
//             temp.push_back(arr[j]);
//             j++;
//         }
//     }

//     // Remaining elements of left part
//     while (i <= mid) {
//         temp.push_back(arr[i]);
//         i++;
//     }

//     // Remaining elements of right part
//     while (j <= high) {
//         temp.push_back(arr[j]);
//         j++;
//     }

//     // Copy sorted elements back to original array
//     for (int k = 0; k < temp.size(); k++) {
//         arr[low + k] = temp[k];
//     }
// }

// void mergeSort(vector<int>& arr, int low, int high) {

//     // Base condition
//     if (low >= high) {
//         return;
//     }

//     int mid = low + (high - low) / 2;

//     // Sort left half
//     mergeSort(arr, low, mid);

//     // Sort right half
//     mergeSort(arr, mid + 1, high);

//     // Merge both sorted halves
//     merge(arr, low, mid, high);
// }

// int main() {

//     vector<int> arr = {38, 12, 27, 43, 9, 31, 18, 25};

//     mergeSort(arr, 0, arr.size() - 1);

//     cout << "Sorted array: ";

//     for (int x : arr) {
//         cout << x << " ";
//     }

//     return 0;
// }
#include <iostream>
using namespace std;

#define INF 999999

void Merge(int A[], int p, int q, int r)
{
    int N1 = q-p+1;
    int N2 = r-q;

   // int L[N1+1], R[N2+1];
   int* L= new int[N1+1];
   int* R= new int[N2+1];

    int i, j, k;

    for (i = 0; i < N1; i++)
        L[i] = A[p+i];

    for (j=0; j < N2; j++)
        R[j] = A[q+1+j];

    L[N1] = INF;
    R[N2] = INF;

    i = 0;
    j = 0;

    for (k=p;k<=r;k++)
    {
        if (L[i] <= R[j])
        {
            A[k] = L[i];
            i++;
        }
        else
        {
            A[k] = R[j];
            j++;
        }
    }
}

void MergeSort(int A[], int p, int r)
{
    if (p < r)
    {
        int q = (p+r)/2;

        MergeSort(A, p, q);
        MergeSort(A, q + 1, r);

        Merge(A, p, q, r);
    }
}

int main()
{
    int A[] = {10, 3, 12, 5, 8, 4};
    int n = 6;

    MergeSort(A,0,n-1);

    cout << "Sorted Array: ";

    for (int i = 0; i < n; i++)
        cout << A[i] << " ";

    return 0;
}