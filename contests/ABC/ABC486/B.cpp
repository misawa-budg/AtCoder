#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin >> N >> M;
    vector<int> A(N); for (int i = 0; i < N; i++) cin >> A[i];

    vector<int> on = A;

    for (int i = 0; i < M; i++) {
        int x, y; cin >> x >> y;

        for (int j = 0; j < on.size(); j++) {
            if (on[j] == x) on[j] = y;
        }
    }

    sort(on.begin(), on.end());

    for (int i = 0; i < on.size(); i++) {
        cout << on[i] << ' ';
    }

    return 0;
}
