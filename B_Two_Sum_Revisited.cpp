#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m, k;
    cin >> n >> m >> k;
    long long arr1[n];
    long long arr2[m];

    for (int i = 0; i < n;i++) {
        cin >> arr1[i];
    }
    for (int i = 0; i < m;i++) {
        cin >> arr2[i];
    }
    int i = 0, j = m-1;
    long long minimum = LLONG_MAX;
    int iMax = -1, jMax = -1;

    while (i<n && j>=0)
    {
        long long sum = arr1[i] + arr2[j];
        long long diff = abs(sum - k);
        if(diff<minimum){
            minimum = diff;
            iMax = i;
            jMax = j;
        }
        if(sum<k)
            i++;
        else if(sum>k)
            j--;
        else {
            iMax = i;
            jMax = j;
            break;
        }
    }
    cout << iMax + 1 << " " << jMax + 1 << endl;
}