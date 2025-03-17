#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;
int main() {
    // Open the input file FIRST.TXT
    ifstream inFile("input.txt");
    // Open the output file SECOND.TXT
    ofstream outFile("SECOND.txt");

    // Check if both files are open
    if (!inFile.is_open() || !outFile.is_open()) {
        cout << "Error opening files!" << endl;
        return 1;
    }

    // Read words from FIRST.TXT and filter words starting with lowercase vowels
    string word,line;
    // while(getline(inFile,line)){
    //   cout<<line<<endl;
    // }
    while (inFile >> word) {
        cout<<word<<endl;
        for(char ch:word){
        cout<<ch<<endl;    
        if (islower(word[0]) && (word[0] == 'a' || word[0] == 'e' || word[0] == 'i' || word[0] == 'o' || word[0] == 'u')) {
            outFile << word << " ";
        }}
    }

    // Close the files
    inFile.close();
    outFile.close();

    // Notify the user about successful extraction
    cout << "Words starting with lowercase vowels extracted to SECOND.TXT" << endl;

    return 0;
}
