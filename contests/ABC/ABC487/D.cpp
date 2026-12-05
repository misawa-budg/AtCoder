#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin >> N >> M;
    vector<pair<int, int>> S(N), T(M);
    for (int i = 0; i < N; i++) cin >> S[i].first >> S[i].second;
    for (int i = 0; i < M; i++) cin >> T[i].first >> T[i].second;

    sort(S.begin(), S.end()); sort(T.begin(), T.end());

    pair<int, int> begin, end;
    begin = make_pair(T.front().first - S.front().first, T.front().second - S.front().second);
    end = make_pair(T.back().first - S.back().first, T.back().second - S.back().second);

    vector<pair<int, int>> stamp;
    for (auto [r, c] : S) {
        stamp.emplace_back(r + begin.first, c + begin.second);
        stamp.emplace_back(r + end.first, c + end.second);
    }
    sort(stamp.begin(), stamp.end());
    stamp.erase(unique(stamp.begin(), stamp.end()), stamp.end());

    if (stamp != T) {
        cout << -1 << '\n';
        return 0;
    }

    if (begin == end) {
        cout << 1 << '\n';
        cout << begin.first << ' ' << begin.second << '\n';
    } else {
        cout << 2 << '\n';
        cout << begin.first << ' ' << begin.second << '\n';
        cout << end.first << ' ' << end.second << '\n';
    }

    return 0;
}
