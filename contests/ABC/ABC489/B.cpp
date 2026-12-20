#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin >> N >> M;

    set<pair<int, int>> pairs;

    for (int i = 0; i < M; i++) {
        int A, B; cin >> A >> B;
        if (A >= B) {
            pairs.insert(make_pair(A, B));
        } else {
            pairs.insert(make_pair(B, A));
        }
    }

    cout << pairs.size() << '\n';

    return 0;
}
