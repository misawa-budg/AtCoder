#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    string S; cin >> S;

    for (int i = 0; i < N; i++) {
        if (S[i] == 'A') cout << "Alpha ";
        else if (S[i] == 'B') cout << "Bravo ";
        else if (S[i] == 'C') cout << "Charlie ";
    }

    return 0;
}
