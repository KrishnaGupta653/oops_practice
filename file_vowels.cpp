#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void vowelwords() {
    ifstream inFile("FIRST.TXT");
    if (!inFile.is_open()) {
        cerr << "Error opening the input file." << endl;
        return;
    }

    ofstream outFile("SECOND.TXT");
    if (!outFile.is_open()) {
        cerr << "Error opening the output file." << endl;
        inFile.close();
        return;
    }

    string word;
    while (inFile >> word) {
        if (!word.empty() && (word[0] == 'a' || word[0] == 'e' || word[0] == 'i' || word[0] == 'o' || word[0] == 'u')) {
            outFile << word << ' ';
        }
    }

    inFile.close();
    outFile.close();

    cout << "Process completed. Words starting with lowercase vowels have been written to SECOND.TXT." << endl;
}

int main() {
    vowelwords();
    return 0;
}
