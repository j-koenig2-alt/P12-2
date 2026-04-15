#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void pressEnterToContinue() {
    cout << "\nPress Enter to continue ...";
    cin.clear();
    while (cin.get() != '\n') continue;
}

int main() {
    string filename;
    cout << "input file: ";
    getline(cin, filename);

    ifstream inFile;
    inFile.open(filename);

    if (inFile.fail()) {
        cout << "Error opening file.\n";
        pressEnterToContinue();
        return 0;
    }

    int wordCount = 0;
    int charCount = 0;

    string word;

    // Count words and characters (excluding whitespace)
    while (inFile >> word) {
        wordCount++;

        // Count characters in the word (including punctuation)
        for (char c : word) {
            if (!isspace(c)) {
                charCount++;
            }
        }
    }

    inFile.close();

    cout << "\nWords: " << wordCount << endl;
    cout << "Characters: " << charCount << endl;

    pressEnterToContinue();
    return 0;
}
