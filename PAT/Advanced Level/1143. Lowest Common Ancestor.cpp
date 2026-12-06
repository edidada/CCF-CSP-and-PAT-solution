#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg mi, ni, u, v;
    cin >> mi >> ni;
    vector<gg> pre(ni);
    for (gg i = 0; i < ni; ++i)
        cin >> pre[i];
    unordered_set<gg> us(pre.begin(), pre.end());
    while (mi--) {
        cin >> u >> v;
        bool f1 = us.count(u), f2 = us.count(v);
        if (not f1 and not f2) {
            println("ERROR: {} and {} are not found.", u, v);
        } else if (not f1 or not f2) {
            println("ERROR: {} is not found.", (not f1 ? u : v));
        } else {
            gg ans = *ranges::find_if(pre, [u, v](gg a) { return (a - u) * (a - v) <= 0; });
            if (ans == u or ans == v) {
                println("{} is an ancestor of {}.", (ans == u ? u : v), (ans == u ? v : u));
            } else {
                println("LCA of {} and {} is {}.", u, v, ans);
            }
        }
    }
    return 0;
}