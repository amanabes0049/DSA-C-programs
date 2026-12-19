#include <iostream>
using namespace std;
int main(){
   int* a;
   int* b=a+3;
   cout<<(b-a);
   return 0;
}