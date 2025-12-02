#include <bits/stdc++.h>
using namespace std;

// Build LPS (Longest Prefix Suffix) array
void buildLPS(string pattern, vector<int> &lps) {
    int m = pattern.size();
    int len = 0; // length of previous longest prefix suffix

    lps[0] = 0; 
    int i = 1;

    while (i < m) {
        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else {
            if (len != 0) {
                len = lps[len - 1];
            } 
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

// KMP search
void KMPSearch(string text, string pattern) {
    int n = text.size();
    int m = pattern.size();

    vector<int> lps(m);
    buildLPS(pattern, lps);

    int i = 0, j = 0;

    cout << "Pattern found at positions: ";

    bool found = false;

    while (i < n) {
        if (pattern[j] == text[i]) {
            i++;
            j++;
        }

        if (j == m) {
            cout << (i - j) << " ";
            found = true;
            j = lps[j - 1];
        }
        else if (i < n && pattern[j] != text[i]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    if (!found) cout << "No match found.";

    cout << endl;
}

int main() {
    string text, pattern;

    cout << "Enter text: ";
    cin >> text;

    cout << "Enter pattern: ";
    cin >> pattern;

    KMPSearch(text, pattern);

    return 0;
}
