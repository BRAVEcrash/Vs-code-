#include <iostream>
using namespace std;

class Animal{
public:
    Animal() {cout << "Animal 생선자 constructor" <<endl;}
    ~Animal() {cout << "Animal 소멸자 destructor" << endl;}
    virtual void speak() {cout << "Animal speak()"<< endl;}
};
class Dog: public Animal{
public:
    Dog() {cout << "Dog 생선자 constructor " << endl;}
    ~Dog() {cout << "Dog 소멸자 destructor " << endl;}
    void speak() {cout << "멍멍멍" << endl;}
};
class Cat: public Animal{
public:
    Cat() {cout << "Cat 생선자 constructor " << endl;}
    ~Cat() {cout << "Cat 소멸자 destructor " << endl;}
    void speak() {cout << "야웅웅" << endl;}
};
int main() {
    Animal*a1 = new Dog();
    a1->speak();
    delete a1;

    Animal*a2 = new Cat();
    a2->speak();
    delete a2;

    return 0;
    
}
