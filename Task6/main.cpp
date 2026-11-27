#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main() {
    int grade;

    
    ofstream outFile("grades.txt");

    if (!outFile) {
        cout << "Error creating file!";
        return 1;
    }

    cout << "Enter 5 grades:\n";

    for (int i = 0; i < 5; i++) {
        cin >> grade;
        outFile << grade << endl;
    }

    outFile.close();

    
    ifstream inFile("grades.txt");

    if (!inFile) {
        cout << "Error opening file!";
        return 1;
    }

    cout << "\nGrades before deletion:\n";

    while (inFile >> grade) {
        cout << grade << endl;
    }

    inFile.close();

    
    int deleteGrade;

    cout << "\nEnter grade to delete: ";
    cin >> deleteGrade;

    ifstream originalFile("grades.txt");
    ofstream tempFile("temp.txt");

    if (!originalFile || !tempFile) {
        cout << "Error opening files!";
        return 1;
    }

    while (originalFile >> grade) {
        if (grade != deleteGrade) {
            tempFile << grade << endl;
        }
    }

    originalFile.close();
    tempFile.close();

    
    if (remove("grades.txt") == 0 &&
        rename("temp.txt", "grades.txt") == 0) {

        cout << "\nGrade deleted successfully!\n";

    } else {
        cout << "\nError replacing file!\n";
        return 1;
    }

    
    ifstream finalFile("grades.txt");

    cout << "\nGrades after deletion:\n";

    while (finalFile >> grade) {
        cout << grade << endl;
    }

    finalFile.close();

    return 0;
}
