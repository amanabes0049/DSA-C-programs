#include <bits/stdc++.h>
using namespace std;
int magic(int n,int m){
  if(m==0){
    return 1;
  }
    return n*magic(n,m-1);
}
int main(){
    int n,a;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"power of: ";
    cin>>a;
    cout<<"power of"<<n<<" is: "<<magic(n,a)<<endl;
    return 0;
}