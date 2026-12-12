#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a,b,c,d,r1,r2;
    cout<<"Enter coefficients a, b and c: ";
    cin>>a>>b>>c;
    d=b*b-4*a*c;
    if(d>0){
        r1=(-b+sqrt(d))/(2*a);
        r2=(-b-sqrt(d))/(2*a);
        cout<<"Roots are real and different."<<endl;
        cout<<"Root 1 = "<<r1<<endl;
        cout<<"Root 2 = "<<r2<<endl;
    }
    else if(d==0){
        r1=r2=-b/(2*a);
        cout<<"Roots are real and same."<<endl;
        cout<<"Root 1 = Root 2 = "<<r1<<endl;
    }
    else{
        cout<<"Roots are complex and different."<<endl;
    }
    return 0;   
}