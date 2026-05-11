#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string text, key;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter key: ";
    getline(cin, key);

    // Convert key to uppercase
    for (int i = 0; i < key.length(); i++) {
        key[i] = toupper(key[i]);
    }

    string cipher = "";
    int k = 0;

    // Encryption
    for (int i = 0; i < text.length(); i++) {

        if (isalpha(text[i])) {

            char base = isupper(text[i]) ? 'A' : 'a';

            cipher += (text[i] - base +
                      (key[k % key.length()] - 'A')) % 26 + base;

            k++;
        }
        else {
            cipher += text[i];
        }
    }

    string plain = "";
    k = 0;

    // Decryption
    for (int i = 0; i < cipher.length(); i++) {

        if (isalpha(cipher[i])) {

            char base = isupper(cipher[i]) ? 'A' : 'a';

            plain += (cipher[i] - base -
                     (key[k % key.length()] - 'A') + 26) % 26 + base;

            k++;
        }
        else {
            plain += cipher[i];
        }
    }

    cout << "\nCipher: " << cipher;
    cout << "\nDecrypted: " << plain;

    return 0;
}