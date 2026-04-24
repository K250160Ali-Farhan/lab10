#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    fstream file("draft.txt", ios::in | ios::out);
    if (!file) {
        cout << "Error: Could not open draft.txt" << endl;
        return 1;
    }

    string content;
    string line;

    // Read entire file content
    while (getline(file, line)) {
        content += line;
        if (!file.eof()) content += "\n";
    }

    size_t pos = content.find("teh");
    if (pos == string::npos) {
        cout << "No typo 'teh' found in draft.txt" << endl;
        return 0;
    }

    // Move write pointer to the position of "teh"
    file.clear();                 // clear EOF flag
    file.seekp(pos, ios::beg);    // move to exact position

    // Overwrite with "the" (same length, safe in-place)
    file.write("the", 3);

    cout << "First occurrence corrected at position: " << pos << endl;

    file.close();
    return 0;
}
