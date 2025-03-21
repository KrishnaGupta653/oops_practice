#include <iostream>
using namespace std;
class Number {
private:
    int value;
public:
    Number(int val){
        value=val;
        } // Constructor to initialize Number object with an integer
    void display() {
        cout << "Value: " << value << endl;
    }
};
int main() {
    int intValue = 42;
    Number num = intValue; // Conversion from int to Number (primitive to user-defined)
    num.display(); // Output: Value: 42

    return 0;
}
