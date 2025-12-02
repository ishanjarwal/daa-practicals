#include <bits/stdc++.h>
using namespace std;

void naiveStringMatch(string text, string pattern) {
    int n = text.size();
    int m = pattern.size();

    cout << "Pattern found at positions: ";

    bool found = false;

    for (int i = 0; i <= n - m; i++) {
        int j;
        for (j = 0; j < m; j++) {
            if (text[i + j] != pattern[j])
                break;
        }
        if (j == m) {
            cout << i << " ";
            found = true;
        }
    }

    if (!found) cout << "No match found.";

    cout << endl;
}

int main() {
    string text, pattern;

    cout << "Enter text: ";
    cin >> text;

    cout << "Enter pattern to search: ";
    cin >> pattern;

    naiveStringMatch(text, pattern);

    return 0;
}
