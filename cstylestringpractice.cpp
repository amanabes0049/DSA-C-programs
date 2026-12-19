#include <iostream>
#include <string>
using namespace std;
int main() {
    string str="aman bhadwal";
    const char* cstr=str.c_str();
    cout<<"C-style string: "<<cstr;
    return 0;
}