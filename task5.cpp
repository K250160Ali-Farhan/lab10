#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream storyFile("story.txt");

    if (!storyFile) {
        cout << "Error: Could not open story.txt." << endl;
        return 1;
    }

    string fileLine, singleWord;
    int wordCount = 0;

    cout << "Words in story.txt:" << endl;
    cout << "-------------------" << endl;

    while (getline(storyFile, fileLine)) {
        istringstream lineStream(fileLine);
        while (lineStream >> singleWord) {
            cout << singleWord << endl;
            wordCount++;
        }
    }

    storyFile.close();
    cout << "-------------------" << endl;
    cout << "Total words: " << wordCount << endl;

    return 0;
}
