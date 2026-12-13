#include<iostream>
using namespace std;

int add (int x ,int y){
    int z;
    z = x + y;
    return z;
}

int main () {
        int x, y;
        cout<< "Enter the first element"<<endl;
        cin>>x;
        cout<<"Enter the second element"<<endl;
        cin>>y;

        cout<<"The function returned  "<< add(x,y);
        return 0;
}