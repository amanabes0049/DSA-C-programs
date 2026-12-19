#include <iostream>
using namespace std;
int main(){
    int side1, side2, side3;
    cout << "Enter the lengths of the three sides of the triangle: ";
    cin >> side1 >> side2 >> side3;
    if(side1 <= 0 || side2 <= 0 || side3 <= 0){
        cout << "Sides must be positive integers." << endl;
        return 1;
    }
    if(side1 == side2 && side2 == side3){
        cout << "The triangle is equilateral." << endl;
    } else if(side1 == side2 || side2 == side3 || side1 == side3){
        cout << "The triangle is isosceles." << endl;
    }
    else{
        cout << "The triangle is scalene." << endl;
    }
    int triangle[3]={side1, side2, side3};
    if(triangle[0]*triangle[0] + triangle[1]*triangle[1] == triangle[2]*triangle[2] ||
       triangle[1]*triangle[1] + triangle[2]*triangle[2] == triangle[0]*triangle[0] ||
       triangle[0]*triangle[0] + triangle[2]*triangle[2] == triangle[1]*triangle[1]){
        cout << "The triangle is right-angled." << endl;
       }
    else{
        cout << "The triangle is not right-angled." << endl;
    }
    return 0;
}