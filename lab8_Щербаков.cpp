#include <iostream>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");

    const int n = 15;
    double a[n];
    bool isIncreasing = true;

    cout << "Введiть " << n << " дiйсних чисел для масиву:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    for (int i = 0; i < n - 1; i++) {
        if (a[i] >= a[i + 1]) {
            isIncreasing = false;
            break;
        }
    }

    if (isIncreasing) {
        cout << "\nЕлементи масиву УТВОРЮЮТЬ зростаючу послiдовнiсть." << endl;
    }
    else {
        cout << "\nЕлементи масиву НЕ УТВОРЮЮТЬ зростаючу послiдовнiсть." << endl;
    }

    return 0;
}