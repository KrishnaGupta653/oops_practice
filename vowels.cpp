#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    ifstream inputFile("file1.txt");
    ofstream outputFile("file2.txt");
    // if (!inputFile.is_open() || !outputFile.is_open()) {
    //     cerr << "Error opening files." << endl;
    //     return 1;
    // }
    string line;
    while (getline(inputFile, line)) {
        cout<<line<<endl;
        for (char ch : line) {
            // cout<<ch<<endl;
            if (tolower(ch) == 'a' || tolower(ch) == 'e' || tolower(ch) == 'i' || tolower(ch) == 'o' || tolower(ch) == 'u') {
                outputFile << ch;
            }
        }
    }
    
    inputFile.close();
    outputFile.close();

    cout << "Vowels from file1.txt have been written to file2.txt." << endl;

    return 0;
}