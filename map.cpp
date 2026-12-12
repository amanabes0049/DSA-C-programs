#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, string> student;

    // Insertion
    student[101] = "Aman";
    student[102] = "Rahul";
    student[103] = "Mohit";

    cout << "Student Details:\n";

    for(auto p : student)
    {
        cout << "Roll No: "
             << p.first
             << "  Name: "
             << p.second
             << endl;
    }

    return 0;
}