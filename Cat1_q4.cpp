#include <iostream>
#include <string>
using namespace std;
class Employee {
private:
    string name;
    int employeeID;
    double monthlySalary;
public:
    Employee(const string& empName, int empID, double salary) {
            name=empName;
            employeeID=empID;
            monthlySalary=salary;
        }
    double getSalary() const {
        return monthlySalary;
    }
    string getName() const {
        return name;
    }
    friend bool compareSalaries(const Employee& employee1, const Employee& employee2);
};
class Salary {
public:
    friend bool compareSalaries(const Employee& employee1, const Employee& employee2) {
        return employee1.monthlySalary > employee2.monthlySalary;
    }
};
int main() {
    Employee emp1("Alice", 101, 5000.0);
    Employee emp2("Bob", 102, 6000.0);
    Employee emp3("Charlie", 103, 5500.0);

    cout << emp1.getName() << "'s salary: $" << emp1.getSalary() << endl;
    cout << emp2.getName() << "'s salary: $" << emp2.getSalary() << endl;
    cout << emp3.getName() << "'s salary: $" << emp3.getSalary() << endl;

    if (compareSalaries(emp1, emp2)) {
        cout << emp1.getName() << " has a higher salary than " << emp2.getName() << endl;
    } else {
        cout << emp2.getName() << " has a higher salary than " << emp1.getName() << endl;
    }

    return 0;
}
