#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S; cin >> S;

    vector<bool> used(26, false);

    for (char c : S) {
        used[c - 'a'] = true;
    }

    for (int i = 0; i < 26; i++) {
        if (used[i]) cout << (char)('a' + i);
    }
    cout << '\n';

    return 0;
}
