#include <iostream>
#include <fstream>
#include <string>

class Employee {
public:
    Employee(const std::string& name, int id, double salary)
        : name(name), employeeID(id), salary(salary) {}

    std::string getName() const { return name; }
    int getEmployeeID() const { return employeeID; }
    double getSalary() const { return salary; }

private:
    std::string name;
    int employeeID;
    double salary;
};

class EmployeeDatabase {
public:
    void addEmployee(const Employee& emp) {
        std::ofstream file("employees.txt", std::ios::app);

        if (file.is_open()) {
            file << emp.getName() << "," << emp.getEmployeeID() << "," << emp.getSalary() << std::endl;
            file.close();
            std::cout << "Employee added successfully!" << std::endl;
        } else {
            std::cerr << "Unable to open the file for writing." << std::endl;
        }
    }

    void displayEmployees() {
        std::ifstream file("employees.txt");

        if (file.is_open()) {
            std::string line;
            while (std::getline(file, line)) {
                std::string name, id, salary;
                size_t pos = 0;
                pos = line.find(",");
                name = line.substr(0, pos);
                line.erase(0, pos + 1);
                pos = line.find(",");
                id = line.substr(0, pos);
                salary = line.substr(pos + 1);

                std::cout << "Name: " << name << ", Employee ID: " << id << ", Salary: " << salary << std::endl;
            }
            file.close();
        } else {
            std::cerr << "Unable to open the file for reading." << std::endl;
        }
    }
};

int main() {
    EmployeeDatabase database;

    // Create employee objects and add them to the database
    Employee emp1("John Doe", 101, 50000.0);
    Employee emp2("Jane Smith", 102, 55000.0);

    database.addEmployee(emp1);
    database.addEmployee(emp2);

    // Display employee details
    std::cout << "Employee Details:" << std::endl;
    database.displayEmployees();

    return 0;
}
