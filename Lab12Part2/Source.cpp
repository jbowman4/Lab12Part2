#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void pressEnterToContinue(); 

// Returns true if ch is a-z or A-Z  
bool isAlpha(char ch) {
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int main() {
	cout << "Lab 12: Word and Character Counter (alpha only)" << endl; // display lab title

    string path;
    cout << "Enter the file path: ";
    cin >> path;
    cin.ignore();

	ifstream inFile(path);      // open the file for reading
    if (!inFile.is_open()) {
        cout << "Error: could not open file \"" << path << "\"" << endl;
        pressEnterToContinue();
        return 1;
    }

    int wordCount = 0;
    int charCount = 0;  // only a-z / A-Z

    string token;
    // >> splits on whitespace 
    while (inFile >> token) {
        // Count alpha chars in this token
        int alphaInToken = 0;
        for (int i = 0; i < (int)token.length(); i++) {
            if (isAlpha(token[i])) {
                alphaInToken++;
            }
        }
        // A "word" must contain at least one letter
        if (alphaInToken > 0) {
            wordCount++;
            charCount += alphaInToken;
        }
    }

    inFile.close();

    cout << "Words:      " << wordCount << endl;
    cout << "Characters: " << charCount << endl;

    pressEnterToContinue();
    return 0;
}

void pressEnterToContinue() {
    cout << "Press enter to continue..." << endl;
    cin.clear();
    while (cin.get() != '\n') continue;
}