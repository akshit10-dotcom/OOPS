//class to number and number to class
// #include<iostream>
// using namespace std;
// class number{
//     int num;
//     public:
//     number(int n){
//         num=n;
//     }
//     void display(){
//         cout<<"Number: "<<num<<endl;
//     }
// };
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     number obj(n);
//     obj.display();
//     return 0;
// }
// override function using derived classes
#include<iostream>
using namespace std;
class animal{
    public:
    virtual void sound(){
        cout<<"Animal sound"<<endl;
    }
};
class dog:public animal{
    public:
    void sound(){
        cout<<"Dog barks"<<endl;
    }
};
int main(){
    animal *a;
    dog d;
    a=&d;
    a->sound();
    return 0;
}