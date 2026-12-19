//#include <iostream>
//using namespace std;
//int main(){
  //  int a,b,c,large;
    //cin>>a>>b>>c;
   // large=(a>b)?((a>c)?a:c):((b>c)?b:c);
   // cout<<"large:"<<large;
    //return 0;
//}

#include <iostream>
using namespace std;

int main() {
    int year;

    cout << "Enter a year: ";
    cin >> year;

    ( (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0) ) 
    ? cout << year << " is a Leap Year"
    : cout << year << " is Not a Leap Year";

    return 0;
}
