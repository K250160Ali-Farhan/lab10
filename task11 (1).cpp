#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <cctype>

using namespace std;

int main() {
    ifstream in("article.txt");
    if (!in) {
        cout << "Error: Could not open article.txt" << endl;
        return 1;
    }

    long long totalChars = 0;
    long long totalWords = 0;
    long long totalLines = 0;
    long long punctuationCount = 0;

    string line;
    while (getline(in, line)) {
        totalLines++;

        // +1 for newline (since getline removes it)
        totalChars += line.length() + 1;

        // Count punctuation
        for (char c : line) {
            if (ispunct(static_cast<unsigned char>(c)))
                punctuationCount++;
        }

        // Count words
        istringstream iss(line);
        string word;
        while (iss >> word) {
            totalWords++;
        }
    }

    in.close();

    ofstream report("report.txt");
    if (!report) {
        cout << "Error: Could not create report.txt" << endl;
        return 1;
    }

    report << "===== ARTICLE QUALITY REPORT =====\n";
    report << "Total Characters: " << totalChars << "\n";
    report << "Total Words: " << totalWords << "\n";
    report << "Total Lines: " << totalLines << "\n";
    report << "Punctuation Marks: " << punctuationCount << "\n";
    report << "==================================\n";

    report.close();

    cout << "Report generated successfully in report.txt" << endl;
    return 0;
}
