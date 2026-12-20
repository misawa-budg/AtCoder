#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin >> N;
    vector<int> A(N); for (int i = 0; i < N; i++) {
        cin >> A[i]; A[i]--;
    }

    vector<int> wantedCount(N, 0);
    for (int i = 0; i < N; i++) {
        wantedCount[A[i]]++;
    }

    vector<bool> removed(N, false);
    queue<int> toRemove;
    for (int i = 0; i < N; i++) {
        if (wantedCount[i] == 0) {
            toRemove.push(i);
        }
    }

    while (!toRemove.empty()) {
        int person = toRemove.front(); toRemove.pop();

        removed[person] = true;
        wantedCount[A[person]]--;

        if (wantedCount[A[person]] == 0) {
            toRemove.push(A[person]);
        }
    }

    int answer = 0;
    for (int i = 0; i < N; i++) {
        if (!removed[i]) answer++;
    }

    cout << answer << '\n';

    return 0;
}
