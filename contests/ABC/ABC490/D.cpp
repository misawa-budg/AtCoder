#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M, Y; cin >> N >> M >> Y;
    vector<int> P(8);for (int i = 0; i < 8; i++) cin >> P[i];
    vector<vector<pair<int, int>>> G(N);
    for (int i = 0; i < M; i++) {
        int u, v, c; cin >> u >> v >> c; u--; v--; c--;
        G[u].emplace_back(v, c);
        G[v].emplace_back(u, c);
    }

    int ans = INT_MAX;
    for (int bit = 0; bit < (1 << 8); bit++) {
        int cost = 0;
        for (int i = 0; i < 8; i++) {
            if (bit & (1 << i)) cost += P[i];
        }
        if (cost > Y) continue;

        vector<int> dist(N, -1);
        dist[0] = 0;
        queue<int> q;
        q.push(0);

        while (!q.empty()) {
            int v = q.front(); q.pop();
            for (auto [to, c] : G[v]) {
                if (!(bit & (1 << c))) continue;
                if (dist[to] != -1) continue;

                dist[to] = dist[v] + 1;
                q.push(to);
            }
        }

        if (dist[N-1] != -1) ans = min(ans, dist[N - 1]);
    }

    cout << (ans == INT_MAX ? -1 : ans) << '\n';

    return 0;
}
