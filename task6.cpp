#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ifstream secretFile("secret.txt");

    if (!secretFile) {
        cout << "Error: Could not open secret.txt." << endl;
        return 1;
    }

    char currentChar;
    int uppercaseCount = 0;

    while (secretFile.get(currentChar)) {
        if (isupper(currentChar)) {
            uppercaseCount++;
        }
    }

    secretFile.close();

    cout << "Signal scan complete." << endl;
    cout << "Uppercase signals detected: " << uppercaseCount << endl;

    return 0;
}
