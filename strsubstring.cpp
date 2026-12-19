#include <iostream>
#include <string>
using namespace std;
int main(){
    string str1,str2;
    cout<<"enter first string:";
    getline(cin,str1);
    cout<<"enter second string:";
    getline(cin,str2);
    int m=str1.length();
    int n=str2.length();
    int i,j;
    for(i=0;i<=m-n;i++){
        for(j=0;j<n;j++){
            if(str1[i+j]!=str2[j]){
                break;
            }
            
        }
        if(j==n){
            cout<<"substring found at index "<<i<<endl;
            return 0;
        }
    }
    cout<<"substring not found"<<endl;
    return 0;
}