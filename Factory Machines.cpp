#include <bits/stdc++.h>
using namespace std;

#define int long long

int binarysearch(int l, int r, vector<int> &k, int t, int n){

    while(l < r){
        int mid = l + (r - l) / 2;
        long long ans = 0;

        for(int i = 0; i < n; i++){
            ans += mid / k[i];
            if(ans >= t) break;
        }

        if(ans >= t){
            r = mid;
        }
        else{
            l = mid + 1;
        }
    }
    return l;
}

signed main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, t;
    cin >> n >> t;

    vector<int> k(n);

    for(int i = 0; i < n; i++){
        cin >> k[i];
    }

    int high = (*min_element(k.begin(), k.end())) * t;

    cout << binarysearch(1, high, k, t, n);

}