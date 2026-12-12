#include <iostream>
using namespace std;
// bool ispalindrome(int n){
//     int rev=0;
//     int num=n;
//     while(n!=0){
//         int digit=n%10;
//         rev=rev*10+digit;
//         n/=10;
//     }
//     if(rev==num){
//         return true;
//     }
//     else{
//         return false;
//     }
// }
// int factorial(int n){
//     int fact=1;
//     for(int i=0;i<n;i++){
//         fact=fact*(i+1);
//     }
//     return fact;
// }
// int binomialcoeff(int n,int r){
//     int val1=factorial(n);
//     int val2=factorial(n-r);
//     int val3=factorial(r);
//     int bc=val1/(val2*val3);
//     return bc;
// }
//  bool isprime(int n){
//    if(n==1){
//       return false;
//    }
//     for(int i=2;i*i<=n;i++){
//         if(n%i==0){
//              return false;
//          }
//     }
//    return true;
//  }

//  void rangeofprimes(int m){
//        for(int i=1;i<=m;i++){
//         if(isprime(i)){
//             cout<<i<<" ";
//         }
//        }
//  }

// int sumofdigits(int n){
//     int sumdig=0;
//     while(n!=0){
//         int digit=n%10;
//         sumdig+=digit;
//         n/=10;
//     }
//     return sumdig;
// }

// int algebra(int a,int b){
//     return (a*a+b*b+2*a*b);
// } 
// int largestofthree(int a,int b,int c){
//       if(a>b){
//         if(a>c){
//             return a;
//         }
//       }
//       else if(b>c){
//         return b;
//       }
//       else{
//         return c;
//       }
// }
// char printcharafter(char n){
//     if(n=='z'){
//         return 'a';
//     }
//     else if(n=='Z'){
//         return 'A';
//     }
//     return (n+1);
// }
int main(){
//     int m;
//     cout<<"enter num whose binomial coefficient: ";
//     cin>>m;
//     int l;
//     cout<<"enter value of places to which is to find: ";
//     cin>>l;
//     //  bool result=isprime(m);
//     //  cout<<"prime (1) or not prime (0): "<<result<<endl;
//    int j=binomialcoeff(m,l);
//    cout<<"binomial coeff: "<<j;
// int n;

// cout<<"Total numbers: ";
// cin>>n;
// cout<<"Prime numbers between "<<1<<" to "<<n<<" : ";
// rangeofprimes(n);
// int n;
// cout<<"enter number: ";
// cin>>n;
// int c=sumofdigits(n);
// cout<<"sum of digits: "<<c<<endl;
// bool decision=ispalindrome(n);
// cout<<"Palindrome (1) or Not (0): "<<decision<<endl;
// int a,b,c;
//  cout<<"value a: ";
//  cin>>a;
//  cout<<"value b: ";
// cin>>b;
// cout<<"value c: ";
// cin>>c;
// // int c=algebra(a,b);
// // cout<<"Evaluation: "<<c<<endl;

// int d=largestofthree(a,b,c);
// cout<<"largest among: "<<a<<" "<<b<<" "<<c<<": "<<d<<endl;
// char a;
// cout<<"enter character: ";
// cin>>a;
// char b=printcharafter(a);
// cout<<"character after "<<a<<" : "<<b<<endl;
    return 0;
}