#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {          // rows
        for(int j = 1; j <= i; j++) {      // stars in each row
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
//2.

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for(int i = n; i >= 1; i--) {          // rows start from n to 1
        for(int j = 1; j <= i; j++) {      // print stars
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
//3.

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {           // rows
        for(int j = 1; j <= i; j++) {       // numbers in each row
            cout << j;
        }
        cout << endl;
    }

    return 0;
}
//4.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for(int i = n; i >= 1; i--) {        // rows from n to 1
        for(int j = 1; j <= i; j++) {    // print numbers from 1 to i
            cout << j;
        }
        cout << endl;
    }

    return 0;
}
//5.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of square: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {          // rows
        for(int j = 1; j <= n; j++) {      // columns
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
