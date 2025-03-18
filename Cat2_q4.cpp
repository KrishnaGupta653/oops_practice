#include <iostream>
#include <string>
using namespace std;
class Car {
private:
    string brand;
    int speed;

public:
    Car(const string& carBrand, int initialSpeed) : brand(carBrand), speed(initialSpeed) {}

    void accelerate(int increment) {
        speed += increment;
    }

    int getSpeed() const {
        return speed;
    }
};
int main() {
    // Declaring a pointer to a data member of the Car class (speed member)
    int Car::* speedPtr = &Car::speed;
    // Declaring a pointer to a member function of the Car class (accelerate function)
    void (Car::* acceleratePtr)(int) = &Car::accelerate;

    // Creating a Car object with brand "ExampleCar" and initial speed 50
    Car myCar("ExampleCar", 50);
    // Using the pointer to the data member to display the current speed
    cout << "Current Speed: " << myCar.*speedPtr << " mph" << endl;

    // Using the pointer to the member function to accelerate the car by a specific increment
    // Let's accelerate the car by 20 mph
    (myCar.*acceleratePtr)(20);

    // Displaying the updated speed after acceleration
    cout << "Updated Speed: " << myCar.getSpeed() << " mph" << endl;

    return 0;
}
