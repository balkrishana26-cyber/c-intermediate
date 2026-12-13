#include<iostream>
#include<string>
using namespace std;

class Parent {
    public:
    void getinfo() {
        cout << "Parent class info" << endl;
    }
   virtual void hello() {
        cout << "Hello from Parent class" << endl;
    }
};

class child : public Parent {
    public:
    void getinfo() {
        cout << "Child class info" << endl;
    }
    void hello() override {
        cout << "Hello from Child class" << endl;
    }
};

int main () {
    child c1;
    c1.hello(); // Calls the overridden hello() method in the child class
    return 0;
}