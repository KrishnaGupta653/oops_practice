#include <iostream>
using namespace std;

class Example {
private:
    mutable int mutableVar;

public:
    Example(int value) : mutableVar(value) {}

    void modifyMutable() const {
        mutableVar++;  // Allowed modification within a const-qualified member function
    }

    void displayMutable() const {
        cout << "Mutable variable: " << mutableVar << endl;
    }
};
int main() {
    const Example obj(5);  // Object declared as const

    obj.displayMutable();  // Accessing the mutable variable

    obj.modifyMutable();  // Modifying the mutable variable within a const function

    obj.displayMutable();  // Displaying the updated mutable variable

    return 0;
}
