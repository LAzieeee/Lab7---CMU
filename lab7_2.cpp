#include <iostream>

using namespace std;

int main() {
    int num;
    int count_even = 0;
    int count_odd = 0;

    cout << "Enter an integer: ";
    cin >> num;

    while (num != 0) {
        if (num % 2 == 0) {
            count_even++;
        } else {
            count_odd++;
        }

        cout << "Enter an integer: ";
        cin >> num;
    }

    cout << "#Even numbers = " << count_even << "\n";
    cout << "#Odd numbers = " << count_odd;

    return 0;
}
