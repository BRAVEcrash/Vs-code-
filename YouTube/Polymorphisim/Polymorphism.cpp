
// Polymorphism :   Allows the same interface to work with different types  
// Virtual Function:  Enables dynamic (runtime) dispatch of functions     
// Use Case**      Implementing flexible and reusable code with inheritance

#include <iostream>
using namespace std;


class Base {
public:
    virtual void show(){ //dynamic 
        cout << "Base class show()" << endl;
    }
};
class Derived: public Base {
public:
    void show() override{
        cout << "Derived class show()" << endl;
    }
};
int main (){
    Base* b;      //Base class pointer
    Derived d;    // Derived class object
    b = &d;

    b->show();    // Output: Derived class show()
}