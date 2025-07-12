//Exception Handling is a process that allows program to handle errors during executing
//try-catch Block:

// try {
//     //Code that might throw an exception
// }
// catch (ExceptionType e) {
//     // exception handling code
// }

//Throwing Exceptions:

// try {         
//     throw val
// } 
// catch (ExceptionType e) {   
//     // exception handling code
// }

#include <iostream>
using namespace std;

int main() {
    int x = 7;
    try {
        if (x % 2 != 0) {
            
            // Throwing int
            throw -1;
        }
    }
    
    // Catching int
    catch (int e) {
        cout << "Exception Caught: " << e;
    }
    return 0;
}