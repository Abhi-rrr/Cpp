#include<iostream>
using namespace std;

class A{
    public:
        void say()
        {
            cout<<"Hello world"<<endl;
        }
};

class B : public  A {
};
 class C : public  A {
 };
 class D : public B, public C{

 };
int main(){
    
    // A a;
    // a.say();
    // B b;
    // b.say();
    // C c; 
    // c.say();

    D d;
    // d.say();


    return 0;
}