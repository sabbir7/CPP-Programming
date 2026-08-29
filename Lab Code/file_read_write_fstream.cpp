#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file;
    string line;

    // Open file in write mode (ios::out)
    file.open("example.txt", ios::out);
    if (!file) {
        cout << "File creation failed!" << endl;
        return 1;
    }

    // Write to the file
    file << "Hello, this is the first line.\n";
    file << "This is the second line.\n";
    file.close(); // Close after writing

    // Open file in read mode (ios::in)
    file.open("example.txt", ios::in);
    if (!file) {
        cout << "File not found!" << endl;
        return 1;
    }

    // Read from the file
    cout << "Reading file content:" << endl;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close(); // Close after reading

    return 0;
}
