#include <iostream>
using namespace std;
int friends_pairing(int n){
    if(n==1 || n==2){
        return n;
    }
    return friends_pairing(n-1)+(n-1)*friends_pairing(n-2);
}
int main(){
    int m;
    cout<<"no. of friends: ";
    cin>>m;
    cout<<friends_pairing(m)<<endl;
}