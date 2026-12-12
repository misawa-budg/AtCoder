#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S, T, U; cin >> S >> T >> U;

    if (S[0] == U[0] || S[1] == U[0]) {
        if (T[0] == U[1] || T[1] == U[1]) {
            cout << "Yes\n";
            return 0;
        }
    }

    cout << "No\n";

    return 0;
}
