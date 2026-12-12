#include <iostream>
using namespace std;
class boss{
    public:
    string name;
    boss(){
        cout<<"Boss constructor called"<<endl;
    }
    int id;
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;}
    ~boss(){
        cout<<"Boss destructor called"<<endl;
    }
};
class manager: public boss{
    public:
    manager(){
        cout<<"Manager constructor called"<<endl;
    }
    float bonus;
    void show(){
        cout<<"Bonus: "<<bonus<<endl;}
    ~manager(){
        cout<<"Manager destructor called"<<endl;}
};
int main() {
    manager m1;
    m1.name="Alice";
    m1.id=101;
    m1.bonus=15000;
    m1.display();
    m1.show();
    return 0;
}
