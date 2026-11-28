#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K; cin >> N >> K;
    string S; cin >> S;

    vector<bool> on(N);

    int ans = 0;

    for (int i = 0; i < N; i++) {
        if (S[i] == 'o' && !on[i]) {
            ans++;
            on[i] = true;
            int j = i;
            while (j + K < N && S[j + K] == 'o') {
                on[j + K] = true;
                j += K;
            }
        }
    }

    cout << ans << '\n';

    return 0;
}
