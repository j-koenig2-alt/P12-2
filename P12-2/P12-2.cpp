#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//Function Prototypes
void pressEnterToContinue();
bool isLetter(char c);
bool containsLetter(const string& w);

int main() {
    string filename;
    cout << "input file: ";
    getline(cin, filename);

    ifstream inFile(filename);
    if (inFile.fail()) {
        cout << "Error opening file.\n";
        pressEnterToContinue();
        return 0;
    }

    int wordCount = 0;
    int charCount = 0;

    string word;

    while (inFile >> word) {
        if (containsLetter(word)) {
            wordCount++;
            for (char c : word) {
                if (isLetter(c)) {
                    charCount++;
                }
            }
        }
    }

    inFile.close();

    cout << "\nWords: " << wordCount << endl;
    cout << "Characters: " << charCount << endl;

    pressEnterToContinue();
    return 0;
}
//Function Definitions
void pressEnterToContinue() {
    cout << "\nPress Enter to continue ...";
    cin.clear();
    while (cin.get() != '\n') continue;
}

bool isLetter(char c) {
    return (c >= 'A' && c <= 'Z') ||
        (c >= 'a' && c <= 'z');
}

bool containsLetter(const string& w) {
    for (char c : w) {
        if (isLetter(c)) return true;
    }
    return false;
}
