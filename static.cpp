// #include<iostream>
// #include<string>
// using namespace std;

// void fun () {
//     static int a = 0; // static variable to retain its value across function calls
//     cout << "Value of a: " << a << endl;
//     a++; // Increment the static variable
// }

// int main () {
//     fun();// Call the function multiple times to demonstrate the behavior of the static variable
//     fun();
//     fun();
//     return 0;
// }



// #include<iostream>
// #include<string>
// using namespace std;

// class A {
//     public:
//     int x; // Static member variable to keep track of the number of objects created
//     void incrementCount() {
//         x++; // Increment the count for each object created
//     }

// };


// int main () {

//     A obj;
//     A obj2;
//     A obj3;

//     obj.x = 100;
//     obj2.x = 200;
//     cout << "Value of x in obj: " << obj.x << endl; // Output: 100
//     cout << "Value of x in obj2: " << obj2.x << endl; // Output: 200
//     cout << "Value of x in obj3: " << obj3.x << endl; // Output: 0








//     // obj.x = 0; // Initialize the static member variable
//     // obj.incrementCount(); // Increment the count for the first object
//     // cout << "Count after creating first object: " << obj.x << endl;
//     // obj.incrementCount(); // Increment the count for the second object
//     // cout << "Count after creating second object: " << obj.x << endl;

//     return 0;
// }



#include<iostream>
#include<string>

using namespace std;

class ABC {
    public:

    ABC() {
        cout << "Constructor called" << endl;
    }

    ~ABC() {
        cout << "Destructor called" << endl;
    }
};

int main () {
    if(true){
        static ABC obj; // Static object, constructor called only once, destructor called at the end of the program
    }

    cout<< "End of main function" << endl;
    return 0;
}


