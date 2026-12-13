#include<iostream>
using namespace std;
class Employee{
    public:
    string name;
    int salery;

    Employee(string name, int salery){
        this->name = name;
        this->salery = salery;
    }
    void printdetails(){
        cout<<"the name of the employee is "  <<this->name<< "  and the salery is "<<this->salery<<endl;
    }

};

class Programmer : public Employee{
    public:
    int languagecode;
    Programmer(string name, int salery, int languagecode) : Employee(name, salery){
        this->languagecode = languagecode;
    }
    void printdetails(){
        cout<<"the name of the employee is "  <<this->name<< "  and the salery is "<<this->salery<< " and the language code is "<<this->languagecode<<endl;
    }
};
int main () {
    Employee balak("balak", 10000);
    // balak.name = "balak";
    // balak.salery = 10000;
    Programmer alice("Alice", 15000, 1);

    balak.printdetails();
    cout<<"the name of the employee is "  <<balak.name<< "  and the salery is "<<balak.salery<<endl;


}

