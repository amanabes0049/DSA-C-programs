#include <iostream>
using namespace std;
int bintodec(int n){
    int pow=1,ans=0;
    while(n>0){
     int rem=n%10;
     ans+=rem*pow;
     n/=10;
     pow*=2;
    }
    return ans;
}
int main(){
  int m;
  cout<<"enter binary no.=";
  cin>>m;
  cout<<"decimal no.= ";
  cout<<bintodec(m);
  return 0;
}