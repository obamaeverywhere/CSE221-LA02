#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool Partition(vector<ll>& a, int k, ll mid) {
    int count = 1;
    ll sum = 0;

    for (ll x : a) {
        if (sum + x > mid) {
            count++;
            sum = x;
        } else {
            sum += x;
        }
    }

    return count <= k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<ll> a(n);

    ll low = 0;
    ll high = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];

        low = max(low, a[i]);
        high += a[i];
    }

    ll ans = high;

    while (low <= high) {
        ll mid = low + (high - low) / 2;

        if (Partition(a, k, mid)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    cout << ans << '\n';
}