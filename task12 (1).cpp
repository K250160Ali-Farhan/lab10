#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream file("article.txt", ios::binary);
    if (!file) {
        cout << "Error: Could not open article.txt" << endl;
        return 1;
    }

    long long offset;
    cout << "Enter byte offset to jump to: ";
    cin >> offset;

    // show initial pointer position
    streampos before = file.tellg();
    cout << "Pointer position before seekg: " << before << endl;

    file.seekg(offset, ios::beg);
    if (!file) {
        cout << "Invalid offset (out of range)." << endl;
        return 1;
    }

    streampos afterSeek = file.tellg();
    cout << "Pointer position after seekg: " << afterSeek << endl;

    char buffer[101];
    file.read(buffer, 100);
    streamsize bytesRead = file.gcount();
    buffer[bytesRead] = '\0';

    cout << "\n--- Next " << bytesRead << " characters ---\n";
    cout << buffer << endl;

    streampos afterRead = file.tellg();
    cout << "\nPointer position after read: " << afterRead << endl;

    file.close();
    return 0;
}
