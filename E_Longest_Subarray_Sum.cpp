#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long k;
    cin >> n >> k;
    long long arr[n];

    for (int i = 0; i < n;i++) {
        cin >> arr[i];
    }
    int l = 0;
    long long sum = 0;
    int len = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];

        while(sum>k && l<=i) {
            sum -= arr[l];
            l++;
        }
        len = max(len, i-l + 1);
    }
    cout << len << endl;
}