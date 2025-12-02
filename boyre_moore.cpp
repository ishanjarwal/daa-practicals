#include <bits/stdc++.h>
using namespace std;

// Function to create bad character table
void badCharHeuristic(string pattern, vector<int> &badChar) {
    int m = pattern.size();
    const int ALPHABET_SIZE = 256; // Total ASCII characters
    badChar.assign(ALPHABET_SIZE, -1);

    for (int i = 0; i < m; i++) {
        badChar[(int)pattern[i]] = i;  // Store last occurrence
    }
}

// Boyer-Moore search using bad character heuristic
void boyerMooreSearch(string text, string pattern) {
    int n = text.size();
    int m = pattern.size();

    vector<int> badChar(256);
    badCharHeuristic(pattern, badChar);

    int s = 0; // shift of the pattern with respect to text
    bool found = false;

    cout << "Pattern found at positions: ";

    while (s <= (n - m)) {
        int j = m - 1;

        while (j >= 0 && pattern[j] == text[s + j])
            j--;

        if (j < 0) {
            cout << s << " ";
            found = true;

            // Shift pattern so next character in text aligns
            s += (s + m < n) ? m - badChar[text[s + m]] : 1;
        } else {
            s += max(1, j - badChar[text[s + j]]);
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

    boyerMooreSearch(text, pattern);

    return 0;
}
