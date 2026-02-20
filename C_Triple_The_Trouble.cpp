#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long x;
    cin >> n >> x;
    long long arr[n];
    int index[n];
    for (int i = 0; i < n;i++) {
        cin >> arr[i];
        index[i] = i + 1;
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                swap(arr[i], arr[j]);
                swap(index[i], index[j]);
            }
        }
    }
    for (int i = 0; i < n - 2;i++) {
        long long diff = x - arr[i];
        int l = i + 1;
        int r = n - 1;
        while(l<r) {
            long long sum = arr[l] + arr[r];
            if(sum<diff)
                l++;
            else if(sum>diff)
                r--;
            else {
                cout << index[i] << " " << index[l] << " " << index[r] << endl;
                return 0;
            }
        }
    }

        cout << -1 << endl;
}