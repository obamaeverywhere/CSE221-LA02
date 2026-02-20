#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> alice(n);

    for (int i = 0; i < n;i++) {
        cin >> alice[i];
    }

    int m;
    cin >> m;
    vector<int> bob(m);

    for (int i = 0; i < m;i++) {
        cin >> bob[i];
    }

    vector<int> ans;

    int i = 0, j = 0;
    while(i<n && j<m) {
        if(alice[i]<=bob[j]) {
            ans.push_back(alice[i++]);
        }
        else {
            ans.push_back(bob[j++]);
        }
    }
    while (i<n) {
        ans.push_back(alice[i++]);
    }
    while (j<m)
    {
        ans.push_back(bob[j++]);
    }
    for (int k = 0; k < n + m; k++) {
        cout << ans[k] << " ";
    }
    cout << endl;
}