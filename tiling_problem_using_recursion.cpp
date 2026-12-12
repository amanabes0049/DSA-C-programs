#include <iostream>
using namespace std;
int tiling_problem(int n){
    if(n==0 || n==1){
        return 1;
    }
    int ans1=tiling_problem(n-1); //for vertical strip
    int ans2=tiling_problem(n-2); // for horizontal strip

    return ans1+ans2;
}
int main(){
    int n;
    cout<<"length: ";
    cin>>n;
    cout<<"no. of ways: "<<tiling_problem(n)<<endl;
    return 0;
}