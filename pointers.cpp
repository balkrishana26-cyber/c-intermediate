#include<iostream>
using namespace std;

int main () {
    int a = 34;
    int *ptra;
    ptra = &a;
    cout<<*ptra<<endl;
    cout<<ptra<<endl; // it stores the address of a
    cout<<&a<<endl; // it also stores the address of a
    return 0;
}