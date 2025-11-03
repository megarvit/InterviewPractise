#include<iostream>
using namespace std;

class Student {
    static int count; // Static data member to keep track of number of Student objects

public:
    Student() {
        count++; // Increment count when a new Student object is created
    }

    static int getCount() { // Static member function to access the static data member
        return count;
    }
};

int Student::count = 0; // Definition and initialization of static data member

int main() {
    Student s1;
    Student s2;
    Student s3;

    cout << "Number of Student objects created: " << Student::getCount() << endl;

    return 0;
}