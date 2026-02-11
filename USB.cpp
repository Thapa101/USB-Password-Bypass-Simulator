#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>

using namespace std;
namespace fs = std::filesystem;

string simpleHash(string input) {
    // basic hash simulation 
        int hash = 0;
    for (char c : input) {
        hash += c * 31;
    }
    return to_string(hash);
}

int main() {
    string usbPath = "USB_DEVICE/key.txt";   // Simulated USB folder
    string storedHash;
    string userPassword;

    cout << "=== USB Authentication Simulator ===\n";

    // Check if USB exists
    if (!fs::exists(usbPath)) {
        cout << "USB key not detected. Access Denied.\n";
        return 0;
    }

    ifstream file(usbPath);
    getline(file, storedHash);
    file.close();

    cout << "Enter password: ";
    cin >> userPassword;

    if (simpleHash(userPassword) == storedHash) {
        cout << "Access Granted.\n";
    } else {
        cout << "Access Denied.\n";
    }

    return 0;
}
