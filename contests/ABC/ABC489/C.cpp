#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin >> N >> Q;
    vector<long long> L(N), R(N);
    for (int i = 0; i < N; i++) cin >> L[i] >> R[i];
    vector<long long> S(Q), E(Q);
    for (int i = 0; i < Q; i++) cin >> S[i] >> E[i];

    sort(L.begin(), L.end());
    sort(R.begin(), R.end());

    for (int i = 0; i < Q; i++) {
        long long before = upper_bound(R.begin(), R.end(), S[i]) - R.begin();
        long long after = L.end() - lower_bound(L.begin(), L.end(), E[i]);
        cout << before + after << '\n';
    }

    return 0;
}
