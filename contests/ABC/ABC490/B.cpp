#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    vector<int> A(N), B(N);
    for (int i = 0; i < N; i++) cin >> A[i];
    for (int i = 0; i < N; i++) cin >> B[i];

    int ans = 0;
    for (int offset = 0; offset < N; offset++) {
        int dup = 0;
        for (int i = 0; i < N; i++) {
            if (A[(offset + i)%N] == B[i]) dup++;
        }

        ans = max(ans, dup);
    }
    
    cout << ans << '\n';

    return 0;
}
