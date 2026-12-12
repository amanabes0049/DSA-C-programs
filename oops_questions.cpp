#include <iostream>
#include <string>
using namespace std;
class User{
  private:
  int id;
  string password;
  public:
  string username;
  User(int a){
    id=a;
  }
  void set_password(string p){
    password=p;
  }
  void get_password(){
    cout<<password<<endl;
  }
};
int main(){
    User a(345);
    a.username="sherlock homes";
    a.set_password("tyuitk345");
    cout<<a.username<<endl;
    a.get_password();
}