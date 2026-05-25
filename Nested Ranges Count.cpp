#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>

using namespace std;
using namespace __gnu_pbds;

template<typename T>
using ordered_set =
tree<T, null_type, less<T>,
rb_tree_tag, tree_order_statistics_node_update>;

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

    // -----------------------------------
    // Count how many contain current
    // -----------------------------------

    ordered_set<pair<int,int>> os1;

    for(int i = 0; i < n; i++) {

        int r = a[i][1];

        // elements with right >= r

        contained[a[i][2]] =
            os1.size() - os1.order_of_key({r, -1});

        os1.insert({r, i});
    }

    // -----------------------------------
    // Count how many current contains
    // -----------------------------------

    ordered_set<pair<int,int>> os2;

    for(int i = n - 1; i >= 0; i--) {

        int r = a[i][1];

        // elements with right <= r

        contains[a[i][2]] =
            os2.order_of_key({r, INT_MAX});

        os2.insert({r, i});
    }

    for(int x : contains)
        cout << x << " ";
    cout << "\n";

    for(int x : contained)
        cout << x << " ";
}