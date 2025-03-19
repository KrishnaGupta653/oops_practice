#include <iostream>
int main() {
    // Attempting to perform division by zero
    int dividend = 20;
    int divisor = 0;
    double result;

    if (divisor == 0) {
        // Outputting an error message using std::cerr
        std::cerr << "Error: Division by zero is not allowed." << std::endl;
        return 1; // Returning an error code to indicate failure
    } else {
        result = static_cast<double>(dividend) / divisor;
        std::cout << "Result of division: " << result << std::endl;
    }

    return 0;
}
