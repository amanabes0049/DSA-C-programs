#include <iostream>
#include <string>
using namespace std;
string removeOccurrences(string s, string part) {
    while(s.length()>0 && s.find(part)<s.length()){
        s.erase(s.find(part),part.length());
    }
    return s;
}
int main(){
    string p,t;
    cout<<"Enter the main string: ";
    getline(cin,p);
    cout<<"Enter the part to be removed: ";
    getline(cin,t);
    cout<<removeOccurrences(p,t)<<endl;
    return 0;
}