#include <iostream>
#include <string>
using namespace std;

int main() {
    string pw;
    int count = 0;
    int i = 0;

    cout << "Create a password: ";
    cin >> pw;

    while (i + 2 < pw.length()) {
        if (pw[i] == '7' && pw[i+1] == '7' && pw[i+2] == '7') {
            if ((i == 0 || pw[i-1] != '7') &&
                (i+3 == pw.length() || pw[i+3] != '7')) {
                count++;
            }
        }
        i++;
    }

    if (count > 0)
        cout << "Good password.";
    else
        cout << "Bad password.";

    return 0;
}
