#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int A, B; cin >> A >> B;

    if (B >= 2 * A) {
        cout << -1 << '\n';
        return 0;
    }

    int ans = 1;
    int p = 1;
    while (A * (2 * p - 1) < B * p) {
        ans++;
        p *= 2;
    }
    cout << ans << '\n';

    return 0;
}
