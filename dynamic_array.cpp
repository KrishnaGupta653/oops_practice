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
    friend int* sortAndReturnArray(A obj);
    void displayArray() const {
        cout << "Array: ";
        for (int i = 0; i < SIZE; ++i) {
            cout << num[i] << " ";
        }
        cout << endl;
    }
};
int* sortAndReturnArray(A obj) {
    int* sortedArray = new int[SIZE];
    for (int i = 0; i < SIZE; ++i) {
        sortedArray[i] = obj.num[i];
    }
    sort(sortedArray, sortedArray + SIZE);
    return sortedArray;
}
int main() {
    int inputArray[] = {5, 2, 8, 1, 3};
    A myObject(inputArray);
    myObject.displayArray();

    // Sorting the array using the friend function and getting a pointer to the sorted array
    int* sortedArray = sortAndReturnArray(myObject);

    cout << "Sorted Array: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << sortedArray[i] << " ";
    }
    cout << endl;

    delete[] sortedArray;

    return 0;
}