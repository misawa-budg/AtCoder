#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    string S; cin >> S;

    vector<int> sum(N + 1, 0);
    for (int i = 0; i < N; i++) { 
        if (S[i] == '1') sum[i + 1] = sum[i] + 1;
        else sum[i + 1] = sum[i] + 0;
    }

    int all = sum[N];
    int ans = all;
    for (int i = 0; i + all <= N; i++) {
        int ones = sum[i + all] - sum[i];
        ans = min(ans, all - ones);
    }

    cout << ans << '\n';

    return 0;
}
