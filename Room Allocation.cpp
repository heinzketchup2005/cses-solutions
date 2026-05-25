#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<array<int,3>> customers(n);
    for(int i=0; i<n; i++){
        cin>>customers[i][0]>>customers[i][1];
        customers[i][2]=i;
    }

    sort(customers.begin(), customers.end());
    set<pair<int,int>> occupied;

    vector<int> ans(n);

    int rooms = 0;

    for (auto &[a, b, idx] : customers) {

        auto it = occupied.lower_bound({a, 0});

        // No reusable room
        if (it == occupied.begin()) {

            rooms++;

            ans[idx] = rooms;

            occupied.insert({b, rooms});
        }
        else {

            --it;

            int dep = it->first;
            int room = it->second;

            occupied.erase(it);

            ans[idx] = room;

            occupied.insert({b, room});
        }
    }

    cout << rooms << '\n';

    for (int x : ans)
        cout << x << ' ';
    
    return 0;
}