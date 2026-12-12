#include <iostream>
#include <string>
using namespace std;
class Student {
    public:
    string name;
    int rollNumber;
    void details() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
    }
};  
int main(){
    cout<<"Student Information Input"<<endl;
    Student s[10];
    for(int i=0;i<10;i++){
        cout<<"Enter name of student "<<i+1<<": ";
        getline(cin, s[i].name);
        cout<<"Enter roll number of student "<<i+1<<": ";
        cin>>s[i].rollNumber;
        cin.ignore(); 
    }
    for(int i=0;i<10;i++){
        cout<<"Details of student "<<i+1<<":"<<endl;
        s[i].details();
    }
    return 0;
}  