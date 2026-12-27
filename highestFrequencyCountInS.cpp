#include <bits/stdc++.h>
using namespace std;

int main() {

    string s;

    cout << "Enter a string: ";
    cin >> s;

    int freq[256] = {0};

    for (char c : s) {
        freq[(unsigned char)c]++;
    }

    vector<char> ans;

    while (true) {

        int bestCount = 0;
        int bestChar = -1;

        for (int i = 0; i < 256; i++) {

            if (freq[i] > bestCount) {
                bestCount = freq[i];
                bestChar = i;
            }
        }

        if (bestChar == -1) {
            break;
        }

        ans.push_back((char)bestChar);

        freq[bestChar] = 0;
    }

    cout << "Sorted characters: ";

    for (char c : ans) {
        cout << c << " ";
    }

    cout << endl;

    return 0;
}