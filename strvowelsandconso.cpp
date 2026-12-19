#include <iostream>
#include <string>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    int vowels=0,consonants=0;
    for(char c : str){
        if(c=='A'||c=='E'||c=='I'||c=='O'||c=='U'||
           c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
            vowels++;
           }
        else if((c>'A' && c<='Z')||(c>'a' && c<='z')){
            consonants++;
           }
    }
    cout<<"Number of vowels: "<<vowels<<endl;
    cout<<"Number of consonants: "<<consonants<<endl;
    return 0;
}