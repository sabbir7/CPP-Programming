#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main ()
{
    string myText;

    // Read from the text file
    ifstream MyReadFile;
    MyReadFile.open("Ex_file.txt");

    // Use a while loop together with the getline() function to read the file line by line
    while (getline (MyReadFile, myText))
    {
        // Output the text from the file
        cout << myText<<endl;
    }

    // Close the file
    MyReadFile.close();
}
