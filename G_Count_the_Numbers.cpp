#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,q;
    cin >> n >> q;
    long long arr[n];
    for (int i = 0; i < n;i++) {
        cin >> arr[i];
    }
    while(q--) {
        int x;
        int y;
        cin >> x >> y;
        int l1 = 0,h1=n-1;
        int l2 = 0,h2=n-1;
        while(l1<=h1) {
            int mid = (l1+h1)/2;
            if(arr[mid]>=x) {
                h1 = mid-1;
            } else {
                l1 = mid+1;
            }
        }
        while(l2<=h2) {
            int mid = (l2+h2)/2;
            if(arr[mid]>y) {
                h2 = mid-1;
            } else {
                l2 = mid+1;
            }
        }
        cout << l2-l1 << endl;
    }
}