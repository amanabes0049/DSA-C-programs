#include <iostream>
#include <string>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    int count=0;
    for(int i=0;i<str.length();i++){
        count=1;
        if(str[i]=='\0'){
            continue;
        }

        for(int j=i+1;j<str.length();j++){
            if(str[i]==str[j]){
                count++;
                str[j]='\0';
            }
        }
        cout<<"Frequency of "<<str[i]<<" is "<<count<<endl;
    }
    return 0;
}