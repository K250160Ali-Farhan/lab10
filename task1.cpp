#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string recipientName, userMessage;

    cout << "Enter recipient's name: ";
    getline(cin, recipientName);

    cout << "Enter your message: ";
    getline(cin, userMessage);

    ofstream greetingFile("greeting.txt");

    if (!greetingFile) {
        cout << "Error: Could not open file for writing." << endl;
        return 1;
    }

    greetingFile << "Dear " << recipientName << "," << endl;
    greetingFile << userMessage << endl;
    greetingFile << "Best Regards!" << endl;

    greetingFile.close();

    cout << "Greeting saved to greeting.txt successfully!" << endl;

    return 0;
}
