#include <iostream>
#include <set>
using namespace std;
int main() {
    set<int> s; //bydefault it is in ascending order
    s.insert(5);
    s.insert(3);
    s.insert(8);
    s.insert(1);
    s.insert(5); // Duplicate, will not be added

    cout << "Elements in the set: ";
    for (auto a: s) {
        cout << a << " ";
    }
    cout << endl;
    for(auto it = s.begin(); it != s.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}