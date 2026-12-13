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

    //destructor
    ~Student() {
        cout<<"hii i am deleting the object"<<endl; // destructor is called when the object goes out of scope
        delete cgpaPtr; // free the memory allocated for cgpaPtr
    }
    void getinfo(){
        cout<<"the name of the student is "<<this->name<<" and the roll number is "<<this->rollno<<" and the cgpa is "<<*cgpaPtr<<endl;
    }

};

int main () {
    Student s1("Isha", 101, 9.5);
    s1.getinfo();
    return 0;
}