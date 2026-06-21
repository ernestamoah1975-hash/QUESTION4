#include <iostream>
using namespace std;

int main() {
    double voltage;

    cout << "Enter battery voltage: ";
    cin >> voltage;

    if (voltage < 11.5) {
        cout << "Battery Status: LOW" << endl;
    } 
    else if (voltage <= 12.5) {
        cout << "Battery Status: NORMAL" << endl;
    } 
    else {
        cout << "Battery Status: FULL" << endl;
    }

    return 0;
}
