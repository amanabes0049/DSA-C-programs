#include <iostream>
using namespace std;
class Teacher{
    private:
      float salary;
    public:
      Teacher(){
          subject="Maths";//non-parameterized constructor
        }
      Teacher (string sub, float sal, string d){ //parameterized constructor
            this->subject=sub;
            this->salary=sal;
            this->dep=d;
      }
      Teacher (Teacher &t){ //copy constructor
            this->subject=t.subject;
            this->salary=t.salary;
            this->dep=t.dep;}
        
      string name;
      int age;
      string subject;
      string dep;
      void setSalary(float s){
          salary=s;
      }
        float getSalary(){
            return salary;
        }
    void getinfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Subject: "<<subject<<endl;
        cout<<"Department: "<<dep<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};
class student{
    public:
    string name;
    double* cgpa;
    student(string n, double c){
        this->name=n;
        cgpa=new double;
        *cgpa=c;}
    student(student &s){
        this->name=s.name;
        this->cgpa=new double;
        *(this->cgpa)=*(s.cgpa);
    }
    string classname;
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"CGPA: "<<*cgpa<<endl;
   }
    ~student(){
        cout<<"Delete everything"<<endl;}
};
int main() {
    //Teacher t1("Science",50000,"Physics");
    //t1.getinfo();
    //Teacher t2(t1);
    //t2.getinfo();
    student s1("Alice",4.35);
    student s2(s1);
    s1.classname="BSCS";
    cout<<s1.classname<<endl;
   s1.display();
   s2.display();
    return 0;
}