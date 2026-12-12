#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        char ch = 'A' + i;
        for (char j = ch; j >= 'A'; j--) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}
