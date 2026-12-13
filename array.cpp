// #include<iostream>
// using namespace std;

// int main() {
//     int arr[] = {1,4,5,6};
//     // cin>>arr[3];
//     cout<<arr[3];
//     int marks[6];
//     for(int i =0; i<6;i++){
//         cout<<"enter the marks of"<< i<<endl;
//         cin>>marks[i];
//     }
//         // cout<<marks;
//         for(int i =0; i<6;i++){
//         cout<<marks[i]<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main () 
// {
//     int arr[2][3];

//     for(int i = 0;i<2;i++)
//     {
//         for(int j = 0;j<3;j++)
//         {
//             cout<<"enter the value of arr["<<i<<"]["<<j<<"]"<<endl;
//             cin>>arr[i][j];
//         }
//     }
//     for(int i = 0;i<2;i++)
//     {
//         for(int j = 0;j<3;j++)
//         {
//             cout<<"arr["<<i<<"]["<<j<<"] = "<<arr[i][j]<<endl;
//         }
//     }
// }

#include<iostream>
#include<string>
using namespace std;

int main () {
    string name = "harry";
    cout<<"the name is "<<name<<endl;
    cout<<"the address of name is "<<&name<<endl;
    cout<<"the length of name is"<<name.length()<<endl;
    cout<<"the name is "<<name.substr(0,3)<<endl;
    cout<<"the name is "<<name.find("rry")<<endl;
    return 0;
}