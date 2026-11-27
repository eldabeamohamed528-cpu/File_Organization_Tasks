#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string line;

    
    ifstream inFile("fruit.txt");
    if (inFile.is_open()) {
        cout << "File contents:\n";
        while (getline(inFile, line)) {
            cout << line << endl;
        }
        inFile.close();
    } else {
        cout << "Could not open fruit.txt for reading.\n";
        return 1;
    }

    
    ofstream outFile("fruit.txt", ios::app);
    if (outFile.is_open()) {
        outFile << "\nFresh Fruits" << endl;
        outFile.close();
        cout << "\n'Fresh Fruits' appended to fruit.txt.\n";
    } else {
        cout << "Could not open fruit.txt for writing.\n";
    }

    return 0;
}
