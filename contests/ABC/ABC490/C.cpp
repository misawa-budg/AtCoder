#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int W; cin >> W;
    string S1, S2; cin >> S1 >> S2;

    vector<vector<int>> dp(W + 1, vector<int>(3, INT_MIN));
    dp[0][0] = 0;

    for (int j = 1; j <= W; j++) {
        dp[j][0] = max({dp[j-1][0], dp[j-1][1], dp[j-1][2]});

        if (S1[j-1] == '.') {
            dp[j][1] = max(dp[j-1][0], dp[j-1][2]) + 1;
        }

        if (S2[j-1] == '.') {
            dp[j][2] = max(dp[j-1][0], dp[j-1][1]) + 1;
        }
    }

    cout << max({dp[W][0], dp[W][1], dp[W][2]}) << '\n';

    return 0;
}
