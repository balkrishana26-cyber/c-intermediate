// single inheritance
// #include <iostream>
// #include <string>
// using namespace std;

// class Person
// {
// public:
//     string name;
//     int age;
//     // Person(string name, int age){
//     //     this->name = name;
//     //     this->age = age;
//     //     cout<<"Person is created"<<endl;
//     // }
//     Person()
//     {
//         cout << "Person is created" << endl;
//     }
//     ~Person()
//     {
//         cout << "Person is destroyed" << endl;
//     }
//     void getinfo()
//     {
//         cout << "the name of the person is " << name << " and the age is " << age << endl;
//     }
// };
// class Student : public Person
// {
// public:
//     int rollno;

//     Student()
//     {
//         cout << "Student is created" << endl;
//     }
//     ~Student()
//     {
//         cout << "Student is destroyed" << endl;
//     }

//     // Student(string name, int age, int rollno) : Person(name, age) {
//     //     this->rollno = rollno;
//     // }

//     void getinfo()
//     {
//         cout << "the name of the student is " << name << " and the age is " << age << " and the roll number is " << rollno << endl;
//     }
// };

// int main()
// {

//     {
//         Student s1;
//         s1.name = "Isha";
//         s1.age = 20;
//         s1.rollno = 101;
//         s1.getinfo();
//     }
//     {
//         Person p1;
//         p1.name = "Isha";
//         p1.age = 20;
//         p1.getinfo();
//     }
//     return 0;
// }



// Multlevel Inheritance
// #include <iostream>
// #include<string>

// using namespace std;

// class Person{
    
//     public:
//     string name;
//     int age;
//     Person(string name, int age){
//         this->name = name;
//         this->age = age;
//         cout<<"Person is created"<<endl;
//     }
//     ~Person(){
//         cout<<"Person is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the name of the person is "<<name<<" and the age is "<<age<<endl;
//     }
// };

// class Student : public Person{
//     public:
//     int rollno;
//     Student(string name, int age, int rollno) : Person(name, age) {
//         this->rollno = rollno;
//         cout<<"Student is created"<<endl;
//     }
//     ~Student(){
//         cout<<"Student is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the name of the student is "<<name<<" and the age is "<<age<<" and the roll number is "<<rollno<<endl;
//     }
// };

// class Teacher : public Student{
//     public:
//     string subject;
//     Teacher(string name, int age, int rollno, string subject) : Student(name, age, rollno) {
//         this->subject = subject;
//         cout<<"Teacher is created"<<endl;
//     }
//     ~Teacher(){
//         cout<<"Teacher is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the name of the teacher is "<<name<<" and the age is "<<age<<" and the roll number is "<<rollno<<" and the subject is "<<subject<<endl;
//     }
// };

// int main () {
//     Teacher t1("Isha", 20, 101, "Maths");
//     t1.getinfo();
//     cout << "Teacher is destroyed" << endl;
//     Person p1("Isha", 20);
//     p1.getinfo();
//     Student s1("Isha", 20, 101);
//     s1.getinfo();
//     return 0;
// }


// Multiple Inheritance
// #include <iostream>
// #include<string>
// using namespace std;

// class Person{
    
//     public:
//     string name;
//     int age;
//     Person(string name, int age){
//         this->name = name;
//         this->age = age;
//         cout<<"Person is created"<<endl;
//     }
//     ~Person(){
//         cout<<"Person is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the name of the person is "<<name<<" and the age is "<<age<<endl;
//     }
// };

// class Student{
//     public:
//     int rollno;
//     Student(int rollno){
//         this->rollno = rollno;
//         cout<<"Student is created"<<endl;
//     }
//     ~Student(){
//         cout<<"Student is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the roll number is "<<rollno<<endl;
//     }
// };

// class Teacher : public Person, public Student{
//     public:
//     string subject;
//     Teacher(string name, int age, int rollno, string subject) : Person(name, age), Student(rollno) {
//         this->subject = subject;
//         cout<<"Teacher is created"<<endl;
//     }
//     ~Teacher(){
//         cout<<"Teacher is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the name of the teacher is "<<name<<" and the age is "<<age<<" and the roll number is "<<rollno<<" and the subject is "<<subject<<endl;
//     }
// };

// int main () {
//     Teacher t1("Isha", 20, 101, "Maths");
//     t1.getinfo();
//     return 0;
// }




// hierarchical inheritance

// #include<iostream>
// #include<string>
// using namespace std;

// class Person{
    
//     public:
//     string name;
//     int age;
//     Person(string name, int age){
//         this->name = name;
//         this->age = age;
//         cout<<"Person is created"<<endl;
//     }
//     ~Person(){
//         cout<<"Person is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the name of the person is "<<name<<" and the age is "<<age<<endl;
//     }
// };

// class Student : public Person{
//     public:
//     int rollno;
//     Student(string name, int age, int rollno) : Person(name, age) {
//         this->rollno = rollno;
//         cout<<"Student is created"<<endl;
//     }
//     ~Student(){
//         cout<<"Student is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the name of the student is "<<name<<" and the age is "<<age<<" and the roll number is "<<rollno<<endl;
//     }
// };

// class Teacher : public Person{
//     public:
//     string subject;
//     Teacher(string name, int age, string subject) : Person(name, age) {
//         this->subject = subject;
//         cout<<"Teacher is created"<<endl;
//     }
//     ~Teacher(){
//         cout<<"Teacher is destroyed"<<endl;
//     }
//     void getinfo(){
//         cout<<"the name of the teacher is "<<name<<" and the age is "<<age<<" and the subject is "<<subject<<endl;
//     }
// };


// int main () {
//     Student s1("Isha", 20, 101);
//     s1.getinfo();
//     Teacher t1("Isha", 20, "Maths");
//     t1.getinfo();
//     return 0;
// }

// hybrid inheritance
#include <iostream>
#include <string>
using namespace std;

class Person {
    public:
    string name;
    int age;
    Person(string name, int age){
        this->name = name;
        this->age = age;
        cout<<"Person is created"<<endl;
    }
    ~Person(){
        cout<<"Person is destroyed"<<endl;
    }
    void getinfo(){
        cout<<"the name of the person is "<<name<<" and the age is "<<age<<endl;
    }
};

class Student : public Person {
    public:
    int rollno;
    Student(string name, int age, int rollno) : Person(name, age) {
        this->rollno = rollno;
        cout<<"Student is created"<<endl;
    }
    ~Student(){
        cout<<"Student is destroyed"<<endl;
    }
    void getinfo(){
        cout<<"the name of the student is "<<name<<" and the age is "<<age<<" and the roll number is "<<rollno<<endl;
    }
};
class Teacher : public Person {
    public:
    string subject;
    Teacher(string name, int age, string subject) : Person(name, age) {
        this->subject = subject;
        cout<<"Teacher is created"<<endl;
    }
    ~Teacher(){
        cout<<"Teacher is destroyed"<<endl;
    }
    void getinfo(){
        cout<<"the name of the teacher is "<<name<<" and the age is "<<age<<" and the subject is "<<subject<<endl;
    }
};


class TeachingAssistant : public Student, public Teacher {
    public:
    TeachingAssistant(string name, int age, int rollno, string subject) : Student(name, age, rollno), Teacher(name, age, subject) {
        cout<<"Teaching Assistant is created"<<endl;
    }
    ~TeachingAssistant(){
        cout<<"Teaching Assistant is destroyed"<<endl;
    }
    void getinfo(){
        cout<<"the name of the teaching assistant is "<<Student::name<<" and the age is "<<Student::age<<" and the roll number is "<<rollno<<" and the subject is "<<subject<<endl;
    }
};

int main () {
    TeachingAssistant ta1("Isha", 20, 101, "Maths");
    ta1.getinfo();
    return 0;
}