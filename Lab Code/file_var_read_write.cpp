#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main ()
{
    int a,b;

    // Read from the text file
    ifstream MyReadFile;
    MyReadFile.open("file_var.txt");

   MyReadFile>>a;
   MyReadFile>>b;

   cout<<a+b;
    // Close the file
    MyReadFile.close();
}
