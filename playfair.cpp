#include <iostream>
#include <vector>
#include <map>
using namespace std;

string key, text;
char mat[5][5];
map<char, pair<int,int>> pos;

void createMatrix() {
    string s = key + "ABCDEFGHIKLMNOPQRSTUVWXYZ";
    bool used[26] = {0};
    int k = 0;

    for(char c : s) {
        c = toupper(c);

        if(c == 'J')
            c = 'I';

        if(c < 'A' || c > 'Z')
            continue;

        if(!used[c - 'A']) {
            used[c - 'A'] = true;
            mat[k / 5][k % 5] = c;
            pos[c] = {k / 5, k % 5};
            k++;
        }
    }
}

string process(string t, int dir) {
    string res = "";

    for(int i = 0; i < t.size(); i += 2) {
        char a = t[i];
        char b = t[i + 1];

        int r1 = pos[a].first;
        int c1 = pos[a].second;
        int r2 = pos[b].first;
        int c2 = pos[b].second;

        if(r1 == r2) {
            res += mat[r1][(c1 + dir + 5) % 5];
            res += mat[r2][(c2 + dir + 5) % 5];
        }
        else if(c1 == c2) {
            res += mat[(r1 + dir + 5) % 5][c1];
            res += mat[(r2 + dir + 5) % 5][c2];
        }
        else {
            res += mat[r1][c2];
            res += mat[r2][c1];
        }
    }

    return res;
}

int main() {
    cout << "Key: ";
    cin >> key;

    cout << "Text: ";
    cin >> text;

    for(char &c : text) {
        c = toupper(c);

        if(c == 'J')
            c = 'I';
    }

    string prepared = "";

    for(int i = 0; i < text.size(); i++) {
        prepared += text[i];

        if(i + 1 < text.size() && text[i] == text[i + 1])
            prepared += 'X';
    }

    if(prepared.size() % 2)
        prepared += 'X';

    createMatrix();

    string encrypted = process(prepared, 1);
    string decrypted = process(encrypted, -1);

    cout << "Encrypted: " << encrypted << endl;
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}