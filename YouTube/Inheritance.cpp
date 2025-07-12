#include <iostream>
using namespace std;

class Base{
public:
    int x;
    void display(){
        cout << "Base class" << endl;
    }
protected:
    int y;
private:
    int z;
};

class Derived: public Base{
public:
    void show(){
        x = 10; // OK
        y = 20; // OK
        //z = 30; // it gives error cuz it is private
    }

}; // We dont have to write common functions again

class Animal {
public: 
    void eat(){
        cout << "This animal eats food" << endl;
    }
};
class Dog : public Animal {
public:
    void bark() {
        cout << "The dog barks" << endl;
    }
};
 
int main() {
    Dog myDog;
    myDog.eat(); // Inherited from Animal
    myDog.bark(); // Defined in Dog
    return 0;
}