#include <iostream>
#include <fstream>

using namespace std;

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    ofstream logFile("problem7.txt", ios::app);

    logFile << num << endl;

    logFile.close();

    cout << "Number appended to problem7.txt" << endl;

    return 0;
}