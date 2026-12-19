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
    // Reversing the array
    int reversedArr[n];
    for (int i = 0; i < n; i++) {
        reversedArr[i] = arr[n - 1 - i];
    }
    cout << "Reversed array is:" << endl;
    for (int i = 0; i < n; i++) {
        cout << reversedArr[i] << " ";
    }
    cout << endl;
    return 0;
}