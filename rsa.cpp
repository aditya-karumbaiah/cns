#include <bits/stdc++.h>
using namespace std;

int modInv(int e, int phi) {
    for (int d = 2; d < phi; d++) {
        if ((e * d) % phi == 1)
            return d;
    }
    return -1;
}

int power(int base, int expo, int m) {
    int res = 1;

    base = base % m;

    while (expo > 0) {

        if (expo & 1)
            res = (res * 1LL * base) % m;

        base = (base * 1LL * base) % m;

        expo = expo / 2;
    }

    return res;
}

int main() {

    int p, q, n, phi, e, d, m, c;

    cout << "Enter p and q: ";
    cin >> p >> q;

    n = p * q;

    phi = (p - 1) * (q - 1);

    cout << "Enter public key: ";
    cin >> e;

    if (__gcd(e, phi) != 1) {
        cout << "Invalid e\n";
        return 0;
    }

    d = modInv(e, phi);

    cout << "Private key: " << d << "\n";

    cout << "Enter number to encrypt: ";
    cin >> m;

    c = power(m, e, n);

    cout << "Encrypted message is: " << c << "\n";

    cout << "Enter message to decrypt: ";
    cin >> c;

    cout << "Decrypted message is: "
         << power(c, d, n) << "\n";

    return 0;
}