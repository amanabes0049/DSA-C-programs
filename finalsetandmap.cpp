#include <iostream>
#include<unordered_set>
#include <algorithm>
using namespace std;
int main(){
    unordered_set<int> s={1,2,3,4,5};
    int sum=accumulate(s.begin(),s.end(),0);
    cout<<sum;
}