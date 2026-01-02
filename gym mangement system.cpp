#include <iostream>
using namespace std;

const int MAX = 50;

void addMember(string names[], int fees[], int &count) 
{
    if (count >= MAX) {
        cout << "Member limit reached!\n";
        return;
    }
    cout << "Enter member name: ";
    cin >> names[count];
    cout << "Enter membership fee: ";
    cin >> fees[count];
    count++;
    cout << "Member added successfully!\n";
}

void viewMembers(string names[], int fees[], int count) {
    if (count == 0) {
        cout << "No members found.\n";
        return;
    }
    cout << "\n--- Member List ---\n";
    for (int i = 0; i < count; i++) {
        cout << i << ". " << names[i] << " - Fee: " << fees[i] << endl;
    }
}

void updateFee(int fees[], int count) {
    int index, newFee;
    cout << "Enter member index: ";
    cin >> index;

    if (index < 0 || index >= count) {
        cout << "Invalid index!\n";
        return;
    }

    cout << "Enter new fee: ";
    cin >> newFee;
    fees[index] = newFee;
    cout << "Fee updated successfully!\n";
}

void totalIncome(int fees[], int count) {
    int sum = 0;
    for (int i = 0; i < count; i++) {
        sum += fees[i];
    }
    cout << "Total Monthly Income: " << sum << endl;
}

int main() {
    string names[MAX];
    int fees[MAX];
    int count = 0;
    int choice;

    do {
        cout << "\n--- Gym Management System ---\n";
        cout << "1. Add Member\n";
        cout << "2. View Members\n";
        cout << "3. Update Membership Fee\n";
        cout << "4. Calculate Total Income\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addMember(names, fees, count);
                break;
            case 2:
                viewMembers(names, fees, count);
                break;
            case 3:
                updateFee(fees, count);
                break;
            case 4:
                totalIncome(fees, count);
                break;
            case 5:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}
