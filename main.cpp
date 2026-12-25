// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 10 - Task 4: Update Farmer Record by ID

#include <iostream>
#include <string>
using namespace std;

struct Farmer {
    int id;
    string name;
    string district;
    double landAcres;
};

Farmer farmers[] = {
    {1, "Ali Raza", "Multan", 12.5},
    {2, "Ahmed Khan", "Lahore", 8.0},
    {3, "Usman Tariq", "Multan", 20.0},
    {4, "Bilal Hussain", "Faisalabad", 5.5},
    {5, "Hassan Javed", "Multan", 15.0}
};
int totalFarmers = 5;

int main() {
    int id;
    cout << "Enter farmer ID to update: ";
    cin >> id;

    bool found = false;
    for (int i = 0; i < totalFarmers; i++) {
        if (farmers[i].id == id) {
            cout << "Current record: " << farmers[i].name << ", "
                 << farmers[i].district << ", " << farmers[i].landAcres << " acres" << endl;
            cout << "Enter new land (acres): ";
            cin >> farmers[i].landAcres;
            cout << "Updated record: " << farmers[i].name << ", "
                 << farmers[i].district << ", " << farmers[i].landAcres << " acres" << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Farmer with ID " << id << " not found." << endl;
    }
    return 0;
}
