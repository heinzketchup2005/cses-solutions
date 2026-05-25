#include <bits/stdc++.h>
using namespace std;

const long long mod = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    map<long long, long long> freq;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin>>a[i];
        freq[a[i]]++;
    }
    
    long long ans = 1;

    for (auto& [val, f] : freq) {
        ans = (ans * (f + 1)) % mod;
    }
    ans = (ans - 1) % mod; // Subtract 1 to exclude the empty subsequence
    cout<<ans<<"\n";

    return 0;
}
