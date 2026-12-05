#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    vector<vector<int>> A(N, vector<int>(N));
    for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) cin >> A[i][j];

    const int di[] = {1, -1, 0, 0};
    const int dj[] = {0, 0, 1, -1};

    vector<vector<int>> dist(N, vector<int>(N, -1));
    dist[0][0] = 1;
    
    queue<pair<int, int>> q;
    q.push({0, 0});

    while (!q.empty()) {
        auto [i, j] = q.front(); q.pop();

        for (int d = 0; d < 4; ++d) {
            int ni = i + di[d], nj = j + dj[d];
            if (ni < 0 || ni >= N || nj < 0 || nj >= N) continue;
            if (dist[ni][nj] != -1) continue;
        
            bool ok;
            if ((ni + nj) % 2 == 1) {
                ok = A[ni][nj] < A[i][j];
            } else {
                ok = A[ni][nj] > A[i][j];
            }
            if (!ok) continue;

            dist[ni][nj] = dist[i][j] + 1;
            q.push({ni, nj});
        }
    }

    cout << dist[N - 1][N - 1] << '\n';

    return 0;
}
