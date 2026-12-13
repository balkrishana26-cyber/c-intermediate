#include<iostream>
#include<string>
using namespace std;

class Shape {
    public:
    virtual void draw() {
        cout << "Drawing a shape"<< endl;
    }
};

class Circle :public Shape {
    public:
    void draw() {
        cout << "Drawing a circle" << endl;
    }
};


int main () {
    Circle c1;
    c1.draw(); // Calls the draw() method in the Circle class
    return 0;
};