#include <iostream>
using namespace std;
class Money {
private:
    int dollars;
    int cents;
public:
    Money(int dol, int cen) : dollars(dol), cents(cen) {}
    void display() const {
        cout << "Amount: $" << dollars << "." << cents << endl;
    }

    Money operator+(const Money& other) const {
        int totalCents = dollars * 100 + cents + other.dollars * 100 + other.cents;
        int newDollars = totalCents / 100;
        int newCents = totalCents % 100;
        return Money(newDollars, newCents);
    }

    Money operator-(const Money& other) const {
        int totalCents = dollars * 100 + cents - (other.dollars * 100 + other.cents);
        int newDollars = totalCents / 100;
        int newCents = totalCents % 100;
        return Money(newDollars, newCents);
    }
};

int main() {
    Money m1(10, 50);
    Money m2(5, 25);

    // Addition
    Money sum = m1 + m2;
    cout << "Addition Result: ";
    sum.display();

    // Subtraction
    Money difference = m1 - m2;
    cout << "Subtraction Result: ";
    difference.display();

    return 0;
}
