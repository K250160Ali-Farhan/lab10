#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string participantName, participantEmail;
    char continueInput;

    ofstream signupFile("signup.txt", ios::app);

    if (!signupFile) {
        cout << "Error: Could not open signup.txt." << endl;
        return 1;
    }

    do {
        cout << "Enter name: ";
        getline(cin, participantName);

        cout << "Enter email: ";
        getline(cin, participantEmail);

        signupFile << "Name: " << participantName << ", Email: " << participantEmail << endl;

        cout << "Registration saved! Add another? (y/n): ";
        cin >> continueInput;
        cin.ignore();

    } while (continueInput == 'y' || continueInput == 'Y');

    signupFile.close();
    cout << "All registrations recorded in signup.txt." << endl;

    return 0;
}
