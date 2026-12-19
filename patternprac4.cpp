#include <iostream>
using namespace std;

int main() {
    int N;
    cout<<"No. of rows: ";
    cin >> N;

    // Upper half
    for (int i = 0; i < N; i++) {
        for (int j = 0; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    // Lower half
    for (int i = N - 1; i >0; i--) {
        for (int j = 0; j < i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}
