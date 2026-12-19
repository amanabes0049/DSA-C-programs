#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "Hello World";

    // Convert C++ string to C-style string
    const char* cstr = str.c_str();

    cout << "C-style string: " << cstr;

    return 0;
}
