#include <iostream>
#include <string>
using namespace std;
int main(){
    string str1, str2;
    str1="quick fox";
    str2="#";
    int k=2;
    int i = k;
  while (i < str1.length()) {
    str1.insert(i, str2);
    i += k + str2.length();
  }
    cout<<str1<<endl;
    return 0;
}