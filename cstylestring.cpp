#include <iostream>
#include <cstring>
using namespace std;

int main() {
    string str = "C++";

    char cstr[10];          // char array (not pointer)
    strcpy(cstr, str.c_str());

    cout << cstr;
    return 0;
}
