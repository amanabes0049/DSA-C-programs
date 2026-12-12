#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter the number of terms in the Fibonacci series: ";
    cin >> n;
    if (n <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }
    int a=0, b=1, sum=0, count=0;
    cout << "Fibonacci Series: ";
    for(int i=0;i<n;i++){
        cout<<a<<" ";
        sum += a;
        count++;
        int c=a+b;
        a=b;
        b=c;
    }
    cout << endl;
    cout << "Count of terms: " << count << endl;
    cout << "Sum of terms: " << sum << endl;
    return 0;
}
    