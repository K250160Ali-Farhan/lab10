#include <iostream>
#include <fstream>
#include <ctime>
#include <string>
using namespace std;

int main() {
    ofstream logFile("system_log.txt", ios::app);

    if (!logFile) {
        cout << "Error: Could not open system_log.txt." << endl;
        return 1;
    }

    time_t currentTime = time(0);
    string timeString = ctime(&currentTime);

    // Remove trailing newline from ctime output
    if (!timeString.empty() && timeString.back() == '\n') {
        timeString.pop_back();
    }

    logFile << "System started at: " << timeString << endl;

    logFile.close();
    cout << "Startup logged: " << timeString << endl;

    return 0;
}
