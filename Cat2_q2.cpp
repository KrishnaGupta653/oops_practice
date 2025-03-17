#include <iostream>
#include <string>
using namespace std;
class Person {
private:
    string name;
    int age;
public:
    Person(const string& n, int a){
        name=n;
        age=a;
         }
    void setName(const string& n) {
        name = n;
    }
    void setAge(int a) {
        age = a;
    }
    string getName() const {
        return name;
    }
    int getAge() const {
        return age;
    }
};
int main() {
    string inputName;
    int inputAge;
    Person* ptrPerson = new Person("", 0);
    cout << "Enter person's name: ";
    getline(cin, inputName);

    cout << "Enter person's age: ";
    cin >> inputAge;

    ptrPerson->setName(inputName);
    ptrPerson->setAge(inputAge);

    cout << "\nDisplaying person's information using a pointer:\n";
    cout << "Name: " << ptrPerson->getName() << endl;
    cout << "Age: " << ptrPerson->getAge() << endl;

    delete ptrPerson;

    return 0;
}
