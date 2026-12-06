#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    unordered_map<gg, gg> um;  //记录配偶ID
    gg ni, ai, bi;
    cin >> ni;
    while (ni--) {
        cin >> ai >> bi;
        um[ai] = bi;
        um[bi] = ai;
    }
    cin >> ni;
    set<gg> s;  //记录是否出现在派对上并排序
    while (ni--) {
        cin >> ai;
        if (not um.contains(ai) or not s.contains(um[ai])) {
            s.insert(ai);
        } else {
            s.erase(um[ai]);
        }
    }
    println("{}", s.size());
    for (auto i = s.begin(); i != s.end(); ++i) {
        print("{}{:05}", i == s.begin() ? "" : " ", *i);  //ID高位补0
    }
    return 0;
}
