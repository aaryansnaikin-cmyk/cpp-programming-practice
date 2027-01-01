#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;
    static int count;

    Student() {
        count++;
    }

    void display() {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Total Students: " << count << endl;
    }
};

// Defining and initializing static member
int Student::count = 0;

int main() {
    Student s1, s2, s3;

    s1.rollNo = 101;
    s2.rollNo = 102;
    s3.rollNo = 103;

    s1.display();
    s2.display();
    s3.display();

    return 0;
}
