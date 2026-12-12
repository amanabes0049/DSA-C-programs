// #include <iostream>
// using namespace std;
// class Animal{
//  public:
//   string name;
//   void eat(){
//     cout<<"it can eat"<<endl;
//   }
//   void breathe(){
//     cout<<"it could breathe"<<endl;
//   }
// };
// //class Fish:public Animal{
// class Fish:protected Animal{
//   public :
//    int finns;
//    void swim(){
//     eat();
//     breathe();
//     cout<<"it can swim"<<endl;
//    }
// };
// int main(){
//     Fish f1;
//     f1.finns=3;
//    // cout<<f1.finns<<endl;
//    // f1.eat();
//    f1.swim();
//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;
// class Animal{
//   public: 
//    void eat(){
//     cout<<"eats"<<endl;
//    }
//    void breaths(){
//     cout<<"breaths"<<endl;
//    }

// };
// class Mammal:public Animal{
//     public:
//     string bloodflow;
//      Mammal(){
//         bloodflow="normal";
//      }
// };
// class Dog:public Mammal{
//   public:
//   void tailwags(){
//     cout<<"a dog is wagging its tail"<<endl;
//   }
// };
// int main(){
//     Dog d1;
//     d1.breaths();
//     d1.eat();
//     d1.tailwags();
//     cout<<d1.bloodflow<<endl;
//     return 0;
// }


#include <iostream>
#include <string>
using namespace std;
class Teacher{
  public:
   int salary;
   string subject;
};
class Student{
  public:
   int roll_no;
   float cgpa;
};
class TA:public Teacher,public Student{
 public: 
 string name;
};
int main(){
    TA t1;
    t1.name="aman bhadwal";
    t1.roll_no=838293892;
    t1.salary=100000;
    t1.cgpa=9.46;
    t1.subject="data science";
    cout<<t1.name<<endl;
    cout<<t1.cgpa<<endl;
    cout<<t1.roll_no<<endl;
    cout<<t1.salary<<endl;
    cout<<t1.subject<<endl;
    return 0;
}