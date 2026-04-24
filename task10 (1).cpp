#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ofstream out("backup_log.txt", ios::app);
    if (!out) {
        cout << "Error: Could not open backup_log.txt" << endl;
        return 1;
    }

    string msg;
    cout << "Enter log messages (type 'exit' to stop):" << endl;

    while (true) {
        getline(cin, msg);

        if (msg == "exit") break;

        out << msg << "\n";
        out.flush(); // ensure data is written

        streampos size = out.tellp();
        cout << "Current file size (bytes): " << size << endl;
    }

    out.close();
    return 0;
}
