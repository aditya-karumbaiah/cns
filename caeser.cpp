#include <iostream>
using namespace std;

string caesarEncrypt(const string& message, int key) {
    string encrypted = "";
    for (char ch : message) {
        if (ch >= 'A' && ch <= 'Z')
            encrypted += char((ch - 'A' + key) % 26 + 'A');
        else if (ch >= 'a' && ch <= 'z')
            encrypted += char((ch - 'a' + key) % 26 + 'a');
        else
            encrypted += ch;
    }
    return encrypted;
}

string caesarDecrypt(const string& encrypted, int key) {
    string decrypted = "";
    for (char ch : encrypted) {
        if (ch >= 'A' && ch <= 'Z')
            decrypted += char((ch - 'A' - key + 26) % 26 + 'A');
        else if (ch >= 'a' && ch <= 'z')
            decrypted += char((ch - 'a' - key + 26) % 26 + 'a');
        else
            decrypted += ch;
    }
    return decrypted;
}

int main() {
    string message;
    int key;

    cout << "Enter message: ";
    getline(cin, message);

    cout << "Enter key: ";
    cin >> key;

    string encrypted = caesarEncrypt(message, key);
    cout << "Encrypted message: " << encrypted << endl;

    string decrypted = caesarDecrypt(encrypted, key);
    cout << "Decrypted message: " << decrypted << endl;

    return 0;
}