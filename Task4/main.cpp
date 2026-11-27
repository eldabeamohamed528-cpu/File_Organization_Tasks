#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int n;
    cout << "How many persons do you want to add? ";
    cin >> n;

    ofstream dataFile("persons.txt");
    for (int i = 0; i < n; i++) {
        Person p;
        cout << "Enter person " << i + 1 << " name (single word or use underscores): ";
        cin >> p.name;
        cout << "Enter person " << i + 1 << " age: ";
        cin >> p.age;

        dataFile << p.name << " " << p.age << endl;
    }
    dataFile.close();

    
    ifstream readFile("persons.txt");
    vector<Person> persons;
    Person temp;
    while (readFile >> temp.name >> temp.age) {
        persons.push_back(temp);
    }
    readFile.close();

    if (persons.empty()) {
        cout << "No person data found.\n";
        return 0;
    }

    
    Person youngest = persons[0];
    Person oldest = persons[0];

    for (size_t i = 1; i < persons.size(); i++) {
        if (persons[i].age < youngest.age) {
            youngest = persons[i];
        }
        if (persons[i].age > oldest.age) {
            oldest = persons[i];
        }
    }

    
    ofstream resFile("results.txt");
    resFile << "Youngest person: " << youngest.name << " (" << youngest.age << ")\n";
    resFile << "Oldest person: " << oldest.name << " (" << oldest.age << ")\n";
    resFile.close();

    cout << "Youngest: " << youngest.name << " (" << youngest.age << ")\n";
    cout << "Oldest: " << oldest.name << " (" << oldest.age << ")\n";
    cout << "Results saved to results.txt\n";

    return 0;
}
