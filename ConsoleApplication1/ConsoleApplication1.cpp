#include <iostream>
using namespace std;

int main() {
    int step = 0;
    int choice;
    cout << "=== Island Explorer V0.1 ===\n";
    cout << ": " << step << endl;
    cout << "1. Explore forest (-20)\n2. Find food (-10)\n3. Rest (+20)\n";
    cout << "Choose: ";
    if (!(cin >> choice)) {
        cout << "Invalid input.\n";
        return 0;
    }
    if (choice == 1) {
        if (step >= 20) {
            step -= 20;
            cout << "You found a cave!\n";
        }
        else {
            cout << "Not enough energy.\n";
        }
    }
    else if (choice == 2) {
        if (step >= 10) {
            step -= 10;
            cout << "You found coconuts!\n";
        }
        else {
            cout << "Not enough energy.\n";
        }
    }
    else if (choice == 3) {
        step += 20;
        if (step > 100) step = 100;
        cout << "You rested.\n";
    }
    else {
        cout << "Invalid choice.\n";
    }
    cout << "Energy: " << step << endl;
    return 0;
}
