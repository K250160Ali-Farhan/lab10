#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream articleFile("article.txt");

    if (!articleFile) {
        cout << "Error: Could not open article.txt." << endl;
        return 1;
    }

    // Find total file size
    articleFile.seekg(0, ios::end);
    streampos fileSize = articleFile.tellg();

    // Move to halfway point
    streampos midPoint = fileSize / 2;
    articleFile.seekg(midPoint);

    // Skip to next complete line
    string skipLine;
    getline(articleFile, skipLine);

    cout << "=== Article Preview (from middle) ===" << endl;
    cout << "File size: " << fileSize << " bytes | Starting at byte: " << midPoint << endl;
    cout << "--------------------------------------" << endl;

    string articleLine;
    int linesShown = 0;

    while (linesShown < 10 && getline(articleFile, articleLine)) {
        cout << articleLine << endl;
        linesShown++;
    }

    articleFile.close();
    cout << "--------------------------------------" << endl;
    cout << linesShown << " lines displayed." << endl;

    return 0;
}
