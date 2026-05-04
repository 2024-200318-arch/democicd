#include <iostream>
#include <string>
using namespace std;

int main() {
    string username;
    string password = "admin123"; // BAD: hardcoded password

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    string inputPass;
    cin >> inputPass;

    if (inputPass == password) {
        cout << "Login successful!" << endl;
    } else {
        cout << "Login failed!" << endl;
    }

    return 0;
}