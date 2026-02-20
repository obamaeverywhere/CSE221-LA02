#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) {
        long long k, x;
        cin >> k >> x;
        long long q = k / (x - 1);
        long long r = k % (x - 1);
        if(r == 0) {
            cout << q * x - 1 << endl;
        } else {
            cout << q * x + r << endl;
        }
    }
}