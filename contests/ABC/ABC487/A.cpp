#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int A, B; cin >> A >> B;
    if (A * 254 > B * 100) cout << "A\n";
    else cout << "B\n";

    return 0;
}
