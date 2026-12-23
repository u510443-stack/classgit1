#include <iostream>
using namespace std;

int main() {
    int step = 0;
    int choice;
    cout << "=== start ===\n";
    cout << "目前前進: " << step << "步 " << endl;
    while (step == 0) {
 
        cout << "1.前進一步\n2.後退一步\n";
        if (!(cin >> choice)) {
            cout << "輸入無效\n";
            return 0;
        }

        if (choice == 1) {
            step=step + 1;
            cout << "你看見一座森林\n";
            cout << "目前前進: " << step << "步 " << endl;
            cout << "1.前進一步\n2.後退一步\n";
            if (!(cin >> choice)) {
                cout << "輸入無效\n";
                return 0;
            }
            if (choice == 1) {
                step = step + 1;
                cout << "目前前進: " << step << "步 " << endl;
                cout << "你被森林裡的熊吃了\n";
                return 0;
            }
            else if (choice == 2) {
                step = step - 1;
                cout << "回到原點\n";
            }
        }

        else if (choice == 2) {
            step = step - 1;
            cout << "你腳下是懸崖\n";
            cout << "目前前進: " << step << "步 " << endl;
            cout << "1.前進一步\n2.後退一步\n";
            if (!(cin >> choice)) {
                cout << "輸入無效\n";
                return 0;
            }

            if (choice == 1) {
                step = step + 1;
                cout << "回到原點\n";
            }
            else if (choice == 2) {
                step = step - 1;
                cout << "目前前進: " << step << "步 " << endl;
                cout << "你摔死了\n";
                return 0;
            }
        }

        cout << "你前進" << step << "步" << endl;
    }
    return 0;
}
