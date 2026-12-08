#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class DocumentManager {
public:
    string filename;

    DocumentManager(string file) {
        filename = file;
    }

    // Create a new file (or overwrite existing content)
    void createDocument(string content) {
        ofstream outFile(filename, ios::out);
        if (outFile.is_open()) {
            outFile << content << endl;
            outFile.close();
            cout << "Document created." << endl;
        }
    }

    // Update by appending new content at the end
    void updateDocument(string newContent) {
        ofstream appFile(filename, ios::app);
        if (appFile.is_open()) {
            appFile << newContent << endl;
            appFile.close();
            cout << "Document updated." << endl;
        }
    }

    // Access and display the file contents
    void accessDocument() {
        ifstream inFile(filename, ios::in);
        if (inFile.is_open()) {
            string line;
            cout << "--- Document Contents ---" << endl;
            while (getline(inFile, line)) {
                cout << line << endl;
            }
            inFile.close();
        }
    }
};

int main() {
    DocumentManager doc("report.txt");

    doc.createDocument("Draft 1: Project Overview");
    doc.updateDocument("Draft 2: Added Timeline");
    doc.accessDocument();

    return 0;
}