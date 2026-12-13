#include<iostream>
#include<string>
using namespace std;

class Teacher {
    private:
    double salary;

    public:
    // properties of teacher
     // non parameterized constructor
    Teacher() {  // constructor is called when an object of the class is created
        // cout<<"hii the constructor is called"<<endl;
        dept = "computer science"; 
    }

    //parametrized constructor
    Teacher(string name, string dept, string subject, double salary) {
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }
    string name;
    string dept;
    string subject;
    
    // methods
    void changeDept(string newDept) {
        dept = newDept;
    }
    void setsalary(double s){
        salary = s;
    }
    double getsalary() {
        return salary;
    }
    void getinfo() {
        cout<<"The name of the teacher is "<<name<<" and her subject is "<<subject<<" and the department is a "<< dept << "  and the salarey is "<<salary<<endl;
    }
};


int main () {
    Teacher t1("Isha Mam", "Computer Science", "C++/Python", 50000.0);
    t1.getinfo();
    cout<<endl;
    Teacher t2(t1); // copy constructor is called when an object is created from another object
    t2.getinfo();
    // t1.name = "Isha Mam";
    // t1.subject = "C++/Python";
    
    // // t1.dept = "Computer Science";
    // t1.setsalary(50000.0);
    // cout<<"The name of the teacher is "<<t1.name<<" and her subject is "<<t1.subject<<" and the department is a "<< t1.dept << "  and the salarey is "<<t1.getsalary()<<endl;
}