#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
  
    ofstream outFile("welcome.txt");
    if (outFile.is_open()) {
        outFile << "Hello Everybody";
        outFile.close();
    }

    
    ifstream inFile("welcome.txt");
    string content;
    if (inFile.is_open()) {
        getline(inFile, content);
        inFile.close();
    }

    string target = "body";
    string replacement = "one";
    size_t pos = content.find(target);
    if (pos != string::npos) {
        content.replace(pos, target.length(), replacement);
    }

    
    ofstream updateFile("welcome.txt");
    if (updateFile.is_open()) {
        updateFile << content;
        updateFile.close();
        cout << "Updated text: " << content << endl;
    }

    return 0;
}
