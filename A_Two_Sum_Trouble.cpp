#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long s;
    cin >> n >> s;

    long long arr[n];

    for (int i = 0; i < n;i++) {
        cin >> arr[i];
    }

    int left = 0;
    int right = n - 1;
    while(left<right) {
        long long sum = arr[left] + arr[right];
        if(sum==s) {
            cout << left + 1 << " " << right + 1 << endl;
            return 0;
        }
        if(sum<s)
            left++;
        else
            right--;
    }
    cout << -1 << endl;
}