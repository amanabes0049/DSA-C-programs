#include <iostream>
#include <string>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    int pos;
    cout<<"Enter the position to delete character: ";
    cin>>pos;
    if(pos>=0 && pos<str.length()){
        str.erase(pos,1);
        cout<<"Modified string: "<<str<<endl;
    }
    else{
        cout<<"Invalid position"<<endl;
    }
    return 0;
}