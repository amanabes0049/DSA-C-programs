#include <iostream>
using namespace std;
class yahoo{
   public:
    string title;
    double* price;
    yahoo(string t, double p){
        this->title=t;
        price=new double;
        *price=p;
    }
    yahoo(yahoo &y){
        this->title=y.title;
        this->price=new double;
        *(this->price)=*(y.price);
    }
    void display(){
        cout<<"Title: "<<title<<endl;
        cout<<"Price: "<<*price<<endl;}
};
int main() {
    yahoo y1("Learn C++", 29.99);
    y1.display();
    yahoo y2(y1);
    y2.price=new double;
    *(y2.price)=39.99;
    y2.display();
    y1.display();
    return 0;
}