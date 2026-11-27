#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string fullName, grade;
    int id;

    cout << "Enter Full Name: ";
    getline(cin, fullName);

    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter Grade: ";
    cin >> grade;

    ofstream outFile("Student.txt");
    if (outFile.is_open()) {
        outFile << "Full Name: " << fullName << endl;
        outFile << "ID: " << id << endl;
        outFile << "Grade: " << grade << endl;
        outFile.close();
        cout << "Data saved to Student.txt successfully.\n";
    } else {
        cout << "Error opening file!\n";
    }

    return 0;
}
