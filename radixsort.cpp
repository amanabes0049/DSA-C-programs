#include <iostream>
using namespace std;

void cs(int *a, int n, int p) {
    int count[10] = {0};
    int b[n];

    // Count occurrences based on digit
    for (int i = 0; i < n; i++) {
        count[(*(a + i) / p) % 10]++;
    }

    // Prefix sum
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    // Build output array (stable)
    for (int i = n - 1; i >= 0; i--) {
        int digit = (*(a + i) / p) % 10;
        b[--count[digit]] = *(a + i);
    }

    // Copy back
    for (int i = 0; i < n; i++) {
        *(a + i) = b[i];
    }
    //print array
    for (int i = 0; i < n; i++) {
        cout << *(a + i) << " ";
    }
    cout << endl;

}

int main() {
    int n;
    cin >> n;

    int a[n];

    // Input using pointers
    for (int i = 0; i < n; i++) {
        cin >> *(a + i);
    }

    int max = *a;

    // Find max using pointers
    for (int i = 1; i < n; i++) {
        if (*(a + i) > max) {
            max = *(a + i);
        }
    }

    // Radix Sort
    for (int p = 1; max / p > 0; p *= 10) {
        cs(a, n, p);   
    }

    // Output using pointers
    for (int i = 0; i < n; i++) {
        cout << *(a + i) << " ";
    }

    cout << endl;
    return 0;
}