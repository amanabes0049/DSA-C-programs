// factorial
#include <iostream>
#include <cmath>
using namespace std;
// int main(){
//     int n;
//     cout<<"enter number to find its factorial: ";
//     cin>>n;
//     int fact=1;
//     for(int i=n;i>=0;i--){
//         if(i==0){
//             break;
//         }
//         fact *=i;
//     }
//     cout<<"Factorial of: "<<n<<" is:"<<fact;
//     return 0;
// }

//cheking prime number
// int main(){
//     int n;
//     cout<<"Enter total numbers: ";
//     cin>>n;
//     for(int i=2;i<=n;i++){
//         bool isprime=true;
//         for(int j=2;j*j<=i;j++){
//             if(i%j==0){
//                 isprime=false;
//                 break;
//             }
//         }
//         if(isprime==true){
//             cout<<i<<" ";
//         }
//         else{
//             continue;
//         }
//     }
//     return 0;
// }

//fibonacci
// int main(){
//     int a=0;
//     int b=1;
//     int n;
//     cout<<"Total numbers: ";
//     cin>>n;
//     cout<<a<<" "<<b<<" ";
//     for(int i=0;i<n;i++){
//         int c=a+b;
//         cout<<c<<" ";
//         a=b;
//         b=c;
//     }
//     return 0;
// }

//armstrong ;
int main(){
    int n;
    cout<<"Enter armstrong number: ";
    cin>>n;
    int num=n;
    int y=0;
    while(n!=0){
        int x=n%10;
        y+=x*x*x;
        n/=10;
    }
    int t=y;
    if(t==num){
        cout<<"Armstrong number";
    }
    else{
        cout<<"Not armstrong number";
    }
    return 0;
}