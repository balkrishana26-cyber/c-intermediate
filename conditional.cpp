#include<iostream>
using namespace std;

int main () {
    int age;
    cout<< "Enter your age"<<endl;
    cin>>age;
    // if(age>=18){
    //     cout<<"you are eligible for voting :"<<endl;
    // }
    // else{
    //     cout<< " You are not eligible for the voting"<<endl;
    // }

    switch (age){
        case 12:
        cout<<"your age is 12"<<endl;
        break;

        case 18:
        cout<<"You are 18 year old"<<endl;
        break;

        default:
        cout<<"You are niether 12 nor 18 year old"<<endl;
        break;
    }
    return 0;
}