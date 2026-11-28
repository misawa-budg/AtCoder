#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    vector<long long> L(N), P(N);
    for (int i = 0; i < N; i++) cin >> L[i] >> P[i];

    vector<long long> cur(N + 1, LLONG_MAX);
    cur[0] = 0;

    for (int i = 0; i < N; i++) {
        bool isLast = (i == N - 1);
        vector<long long> next(N + 1, LLONG_MAX);

        for (int j = 0; j < N; j++) {
            if (cur[j] == LLONG_MAX) continue;

            int level = j + 1;

            if (!isLast) {
                next[j] = min(next[j], cur[j]);
            }

            if (L[i] <= level) {
                next[j + 1] = min(next[j + 1], cur[j] + P[i]);
            }
        }

        cur = next;
    }

    long long ans = LLONG_MAX;
    for (int j = 0; j <= N; j++) ans = min(ans, cur[j]);

    if (ans == LLONG_MAX) cout << -1 << '\n';
    else cout << ans << '\n';

    return 0;
}
