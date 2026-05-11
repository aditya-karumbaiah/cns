#include <iostream>
#include <cmath>

using namespace std;

long long int power(long long int a, long long int b, long long int p)
{
    if (b == 1)
        return a;

    else
        return (((long long int)pow(a, b)) % p);
}

int main()
{
    long long int P, G, a, b, x, y, ka, kb;

    cout << "Enter P: ";
    cin >> P;

    cout << "Enter G: ";
    cin >> G;

    cout << "Enter private key for A: ";
    cin >> a;

    cout << "Enter private key for B: ";
    cin >> b;

    // Generate public keys
    x = power(G, a, P);
    y = power(G, b, P);

    // Generate secret keys
    ka = power(y, a, P);
    kb = power(x, b, P);

    cout << "Secret key for A: " << ka << endl;
    cout << "Secret key for B: " << kb << endl;

    return 0;
}