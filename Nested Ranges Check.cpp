/*

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<pair<int, int>> a(n);
    for(int i=0; i<n; i++){
        cin>>a[i].first>>a[i].second;
    }
    vector<pair<int, int>> b(a);
    sort(b.begin(), b.end(), [](pair<int, int> x, pair<int, int> y){
        if(x.first==y.first){
            return x.second>y.second;
        }
        return x.first<y.first;
    });
    map<pair<int, int>, int> enc;
    map<pair<int, int>, int> encby;

    for(int i=0; i<n; i++){
        if(enc.find(b[i])==enc.end()){
            enc[b[i]]=0;
        }
        int j=i+1;
        while(j<n){
            if(b[j].first <= b[i].second){
                if(b[j].second <= b[i].second){
                    encby[b[j]]=1;
                    enc[b[i]]=1;
                }
                j++;
            }
            else break;
        }
    }
    for(int i=0; i<n; i++){
        cout<<enc[a[i]]<<" ";
    }
    cout << "\n";
    for(int i=0; i<n; i++){
        cout<<encby[a[i]]<<" ";
    }
    return 0;
}
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<array<int,3>> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i][0] >> a[i][1];
        a[i][2] = i;
    }

    sort(a.begin(), a.end(), [](auto x, auto y) {
        if(x[0] == y[0])
            return x[1] > y[1];
        return x[0] < y[0];
    });

    vector<int> contains(n), contained(n);

    // contained by someone
    int mx = 0;

    for(int i = 0; i < n; i++) {
        if(a[i][1] <= mx)
            contained[a[i][2]] = 1;

        mx = max(mx, a[i][1]);
    }

    // contains someone
    int mn = INT_MAX;

    for(int i = n - 1; i >= 0; i--) {
        if(a[i][1] >= mn)
            contains[a[i][2]] = 1;

        mn = min(mn, a[i][1]);
    }

    for(int x : contains)
        cout << x << " ";
    cout << "\n";

    for(int x : contained)
        cout << x << " ";
}