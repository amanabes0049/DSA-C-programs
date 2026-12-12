#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char d[13];
    cin.getline(d,13);
    cout<<"original string: "<<d<<endl;
    int s=0, e=strlen(d) - 1;
    while(s<e){
        swap(d[s],d[e]);
        s+=1;
        e-=1;
    }
    cout<<"reversed string: "<<d<<endl;
    return 0;
}