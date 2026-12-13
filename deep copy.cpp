#include<iostream>
#include<string>
using namespace std;

class Student {
    public:
    string name;
    int rollno;
    double* cgpaPtr;
    Student(string name, int rollno , double cgpa){
        this->name = name;
        this->rollno = rollno;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;

    }
    Student(Student &s){
        cout<<"copy constructor is called"<<endl;
        this->name = s.name;
        this->rollno = s.rollno;
        cgpaPtr = new double; // example of the deep copy constructor 
        *cgpaPtr = *s.cgpaPtr;
    }
    void getinfo(){
        cout<<"the name of the student is "<<this->name<<" and the roll number is "<<this->rollno<<" and the cgpa is "<<*cgpaPtr<<endl;
    }

};

int main () {
    Student s1("Isha", 101, 9.5);
    Student s2(s1); // copy constructor is called when an object is created from another object
    
    s1.getinfo();
    *(s2.cgpaPtr) = 8.5; // modifying the cgpa of s2
    s1.getinfo(); // checking if the cgpa of s1 is affected
    // Student s2(s1); // copy constructor is called when an object is created from another object
    // s2.getinfo();
    // *(s2.cgpaPtr) = 8.5; // modifying the cgpa of s2
    // s1.getinfo(); // checking if the cgpa of s1 is affected
    s2.name = "Isha Mam"; // modifying the name of s2
    s1.getinfo(); // checking if the name of s1 is affected
    s2.getinfo();
    return 0;
}