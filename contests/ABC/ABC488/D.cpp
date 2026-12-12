#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    vector<int> P(N); for (int i = 0; i < N; i++) { cin >> P[i]; P[i]--; }
    
    for (int i = 0; i < 20; i++) {
        vector<int> pos(N);
        for (int j = 0; j < N; j++) {
            pos[j] = P[P[j]];
        }
        P = pos;
    }

    vector<int> pattern(N, 0);
    for (int i = 0; i < N; i++) pattern[P[i]]++;

    long long ans = 0;
    for (int i = 0; i < N; i++) ans += (long long)pattern[i] * (pattern[i] - 1) / 2;
    
    cout << ans << '\n';

    return 0;
}
