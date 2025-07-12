#include <iostream>
using namespace std;

class Animal{
public:
    void makeSound() {
        cout << "Generic animal sound"<< endl;
    }

};
class Dog : public Animal {
public:
    void makeSound() { //not overriding
        cout << "Woof!" << endl;
    }
};
//STATIC BINDING
int main() {
    Animal* animal1 = new Animal();
    Animal* animal2 = new Dog();
    
    animal1->makeSound(); // Output: Generic animal sound (static binding)
    animal2->makeSound(); // Output: Generic animal sound (static binding)

    delete animal1;
    delete animal2;
    return 0;
}
//DYNAMIC BINDING
class Animal {
public:
    virtual void makeSound() { // method marked virtual
        cout << "Generic animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void makeSound() override { //overriding 
        cout << "Woof!" << endl;
    }
};

int main() {
    Animal* animal1 = new Animal();
    Animal* animal2 = new Dog();
    
    animal1->makeSound(); // Output: Generic animal sound (dynamic binding)
    animal2->makeSound(); // Output: Woof! (dynamic binding)

    delete animal1;
    delete animal2;
    return 0;
}