#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string diaryLine;

    ofstream diaryFile("diary.txt", ios::app);

    if (!diaryFile) {
        cout << "Error: Could not open diary.txt." << endl;
        return 1;
    }

    cout << "Diary Entry Mode - type 'exit' to stop." << endl;
    cout << "----------------------------------------" << endl;

    while (true) {
        cout << "> ";
        getline(cin, diaryLine);

        if (diaryLine == "exit") {
            break;
        }

        diaryFile << diaryLine << endl;
    }

    diaryFile.close();
    cout << "Diary saved successfully!" << endl;

    return 0;
}
