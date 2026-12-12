#include <iostream>
using namespace std;
int getithbit(int n,int i){
  int bitmask=1<<i;
  if((n & bitmask)==0){
    return 0;
  }
  else{
    return 1;
  }
}
int setithbit(int n,int i){
    int bitmask=1<<i;
    return (n | bitmask);
}
int clearithbit(int n,int i){
    int bitmask= ~(1<<i);
    return (n & bitmask);
}
bool ispowerof2(int n){
  if((n & (n-1))==0){
    cout<<"power of 2 : ";
    return true;
  }
  else{
    cout<<"Not power of 2 : ";
    return false;
  }
}
void updateithbit(int n,int i,int val){
  n=n & ~(1<<i);
  n=n | (val<<i);
  cout<<n<<endl;
}
void clearibits(int n,int i){
  int bitmask= (~0)<<i;
  n=n & bitmask;
  cout<<n<<endl;
}
int countsetbits(int n){
  int count=0;
  while(n>0){
    int lastdig=n & 1;
    count+=lastdig;
    n=n>>1;
  }
  return count;
}

void fast_exponent(int num,int n){
  int ans=1;
  while(n>0){
    int lastbit=n & 1;
    if(lastbit){
      ans=ans*num;
    }
    num=num*num;
    n=n>>1;
  }

  cout<<ans<<endl;
}
int main(){
    int m;
   // cout<<"Enter number: ";
   // cin>>m;
   // cout<<clearithbit(m,2);
    // cout<<getithbit(m,1)<<endl;
    // cout<<setithbit(4,1);
   // cout<<ispowerof2(8)<<endl;
   // cout<<ispowerof2(7);
   //updateithbit(7,2,0);
   //clearibits(15,2);

   fast_exponent(3,5);
   fast_exponent(4,2);
   fast_exponent(9,3);
    return 0;
}