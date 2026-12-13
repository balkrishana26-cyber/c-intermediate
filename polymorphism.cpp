// #include<iostream>
// #include<string>
// using namespace std;

// class Student{
//     public:
//     string name;
//     Student() {
//         cout<<"non parametreized constructor\n";// overloading of constructor
//     }
//     Student(string name){
//         this->name = name;
//         cout<<"parametreized constructor\n";
//     }
// };

// int main () {
//     Student s1("Isha");

//     return 0;
// }



// function overloading
// #include<iostream>
// #include<string>
// using namespace std;

// class Print{
//     public:
//     void show(int a){
//         cout<<"the integer is "<<a<<endl;
//     }
//     void show(double a){
//         cout<<"the double is "<<a<<endl;
//     }
// };

// int main () {
//     Print p;
//     p.show(5);
//     p.show(5.5);
//     return 0;
// }


// operator overloading

// #include<iostream>
// #include<string>
// using namespace std;

// class Complex {
//     public:
//     int real;
//     int imag;
//     Complex(int real, int imag){
//         this->real = real;
//         this->imag = imag;
//     }
//     Complex operator + (Complex c){
//         Complex temp(0, 0);
//         temp.real = real + c.real;
//         temp.imag = imag + c.imag;
//         return temp;
//     }
//     void display(){
//         cout<<"the complex number is "<<real<<" + "<<imag<<"i"<<endl;
//     }
// };

// int main () {
//     Complex c1(5, 10);
//     Complex c2(10, 20);
//     Complex c3 = c1 + c2;
//     c3.display();
//     return 0;
// }

//function overriding

// #include<iostream>
// #include<string>
// using namespace std;

// class Parent {
//     public:
//     void show(){
//         cout<<"this is parent class"<<endl;
//     }
// };
// class Child : public Parent {
//     public:
//     void show(){
//         cout<<"this is child class"<<endl;
//     }
// };

// int main () {
//     Child c1;
//     c1.show();
//     return 0;
// }



