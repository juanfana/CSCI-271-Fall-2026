#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inFile;
    inFile.open("numbers.txt");
    if (!inFile.is_open()) {
        cerr << "Error: could not open numbers.txt" << endl;
        return 1;
    }
    int x, sum = 0;
    while (inFile >> x) {
        sum += x;
    }
    inFile.close();
    cout << "Sum: " << sum << endl;
    return 0;
}

