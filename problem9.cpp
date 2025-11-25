#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile("input.txt.txt");
    ofstream evenFile("even.txt");

    int num;

    while (inputFile >> num) {
        if (num % 2 == 0) {
            evenFile << num << endl;
        }
    }

    inputFile.close();
    evenFile.close();

    cout << "Even numbers written to even.txt" << endl;

    return 0;
}