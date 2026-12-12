#include <iostream>
using namespace std;

int bs(int a[], int s, int e, int tar) {
    if (s > e) return -1; // base case

    int mid = s + (e - s) / 2;

    if (a[mid] == tar) return mid;
    else if (tar > a[mid])
        return bs(a, mid + 1, e, tar);
    else
        return bs(a, s, mid - 1, tar);
}

int main() {
    int m;
    cout << "size: ";
    cin >> m;
    int a[m];

    for (int i = 0; i < m; i++) cin >> a[i];

    int t;
    cout << "target: ";
    cin >> t;

    int ans = bs(a, 0, m - 1, t);
    cout << ans;

    return 0;
}
