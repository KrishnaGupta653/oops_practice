#include <iostream>
#include <exception>
using namespace std;
class MyException : public exception {
public:
    const char* what() const throw() {
        return "My custom exception occurred!";
    }
};
int main() {
    try {
        // Simulating an error condition that triggers the custom exception
        bool errorCondition = true;
        if (errorCondition) {
            throw MyException(); // Throw the custom exception
        }
    } catch (const exception& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}
