#include <bits/stdc++.h>
using namespace std;

void naivePatternMatch(string text, string pattern) {
    int n = text.length();
    int m = pattern.length();
    bool found = false;

    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m && text[i + j] == pattern[j]) {
            j++;
        }
        if (j == m) {
            cout << "Pattern found at index " << i << "\n";
            found = true;
        }
    }

    if (!found) {
        cout << "Pattern not found in text.\n";
    }
}

int main() {
    string text, pattern;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter pattern: ";
    getline(cin, pattern);

    naivePatternMatch(text, pattern);

    return 0;
}