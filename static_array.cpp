#include <iostream>
#include <algorithm>
using namespace std;
const int SIZE = 5;
class A {
private:
    int num[SIZE];
public:
    A(int arr[]) {
        for (int i = 0; i < SIZE; ++i) {
            num[i] = arr[i];
        }
    }
    friend void sortArray(A& obj);

    void displayArray() const {
        cout << "Array: ";
        for (int i = 0; i < SIZE; ++i) {
            cout << num[i] << " ";
        }
        cout << endl;
    }
};
void sortArray(A& obj) {
    sort(obj.num, obj.num + SIZE);
}
int main() {
    int inputArray[] = {5, 2, 8, 1, 3};
    A myObject(inputArray);
    myObject.displayArray();

    sortArray(myObject);
    myObject.displayArray();

    return 0;
}