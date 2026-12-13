#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;

public:
    Student(string studentName, int studentRollNumber) {
        name = studentName;
        rollNumber = studentRollNumber;
    }

    // This function is not a member of Student.
    // It can access private members because it is a friend.
    friend void displayDetails(const Student& student);
};

// Normal global function
void displayDetails(const Student& student) {
    cout << "Name: " << student.name << endl;
    cout << "Roll Number: " << student.rollNumber << endl;
}

int main() {
    Student student("Rahul", 101);

    displayDetails(student);

    return 0;
}
