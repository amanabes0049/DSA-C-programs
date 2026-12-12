#include <iostream>
using namespace std;
class person{
    public:
    string name;
    int age;
    person(){
        cout<<"Default constructor called"<<endl;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
    ~person(){
        cout<<"Person destructor called"<<endl;
    }
};
class employee: public person{
    public:
    employee(){
        cout<<"Employee constructor called"<<endl;
    }
    float salary;
    void show(){
        cout<<"Salary: "<<salary<<endl;
    }
    ~employee(){
        cout<<"Employee destructor called"<<endl;
    }
};
int main() {
    employee e1;
    e1.name="John";
    e1.age=30;
    e1.salary=50000;
    e1.display();
    e1.show();
    return 0;
}