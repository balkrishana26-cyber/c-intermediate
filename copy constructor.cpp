#include<iostream>
#include<string>
using namespace std;

class Teacher {
    
    public:
    string name;
    int salery;

    Teacher(string name, int salery){
        this->name = name;
        this->salery = salery;
    }
    //copy constructor
    Teacher(Teacher &t){
        cout<<"custom copy constructor is called"<<endl;
        this->name = t.name;
        this->salery = t.salery;
    }
    void printdetails(){
        cout<<"the name of the teacher is "  <<this->name<< "  and the salery is "<<this->salery<<endl;
    }
};

int main () {
    Teacher t1("Isha Mam", 50000);
    t1.printdetails();
    Teacher t2(t1); // copy constructor is called when an object is created from another object and custum copy constructor is called when we define our own copy constructor
    t2.printdetails();
}