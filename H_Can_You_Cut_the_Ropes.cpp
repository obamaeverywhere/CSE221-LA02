#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool canCut(vector<ll>& a, ll k, ll mid) {
    ll count = 0;

    for (ll x : a) {
        count += x / mid;

        if (count >= k)
            return true;
    }

    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll k;
    cin >> n >> k;

    vector<ll> a(n);

    ll low = 1;
    ll high = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        high = max(high, a[i]);
    }

    ll ans = -1;

    while (low <= high) {
        ll mid = low + (high - low) / 2;

        if (canCut(a, k, mid)) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    cout << ans << '\n';

    return 0;
}