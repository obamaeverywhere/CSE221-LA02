#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    long long arr[n];
    for (int i = 0; i < n;i++) {
        cin >> arr[i];
    }

    //sliding window technique with frequency count

    int frquency[n+1] = {0};
    int left=0, count = 0;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        if(frquency[arr[i]]==0) {
            count++;
        }
        frquency[arr[i]]++;
        while (count>k) {
            frquency[arr[left]]--;
            if(frquency[arr[left]]==0)
                count--;
            left++;
        }
        ans = max(ans, i - left + 1);
    }
    cout << ans << endl;
}