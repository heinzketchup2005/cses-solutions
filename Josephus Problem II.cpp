/*
THIS ONE GAVE TLE

#include <bits/stdc++.h>
using namespace std;

void josephus(vector<int> a, int k){
    int n=a.size();
    if(n==0){
        return;
    }
    if(n==1){
        cout<<a[0]<<" ";
        return;
    }
    vector<bool> b(n, true);
    int lastno;
    if(n>k){
        for(int i=k; i<n; i+=k+1){
            cout<<a[i]<<" ";
            b[i]=false;
            lastno=i;
        }
        vector<int> c;
        for(int i=lastno; i<n; i++){
            if(b[i]){
                c.push_back(a[i]);
            }
        }
        for(int i=0; i<lastno; i++){
            if(b[i]){
                c.push_back(a[i]);
            }
        }
        josephus(c, k);
    }
    else{
        int idx = k%n;
        cout<<a[idx]<<" ";
        vector<int> c;
        for(int i=idx+1; i<n; i++){
            c.push_back(a[i]);
        }
        for(int i=0; i<idx; i++){
            c.push_back(a[i]);
        }
        josephus(c, k);
    }
    return;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin>>n>>k;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        a[i]=i+1; 
    }
    josephus(a, k);
    return 0;
}*/

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace std;
using namespace __gnu_pbds;

// SOURCES: https://codeforces.com/blog/entry/5631
//          https://www.geeksforgeeks.org/ordered-set-gnu-c-pbds/
template <typename T> using indexed_set =  tree<T,
            null_type, less<T>, rb_tree_tag,
            tree_order_statistics_node_update>;

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    indexed_set<int> children;
    for (int i = 1; i <= n; i++) children.insert(i);

    int index = k + 1;
    while (children.size() > 1) {
        index %= children.size();
        if (index == 0) index = children.size();

        auto it = children.find_by_order(index - 1);
        cout << *it << " ";
        children.erase(it);

        index += k;
    }

    cout << *children.begin() << endl;
}
