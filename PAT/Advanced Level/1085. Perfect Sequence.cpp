//二分查找
#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni, pi, ans = 0;
    cin >> ni >> pi;
    vector<gg> v(ni);
    for (gg i = 0; i < ni; ++i) {
        cin >> v[i];
    }
    ranges::sort(v);
    for (gg i = 0; i < ni; ++i) {
        ans = max(ans,
                  ranges::upper_bound(v, v[i] * pi) - v.begin() - i);
    }
    print("{}", ans);
    return 0;
}
#if 0  // two pointers（第二种解法，保留原文，不参与编译）
#include <bits/stdc++.h>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni, pi, ans = 0;
    cin >> ni >> pi;
    vector<gg> v(ni);
    for (gg i = 0; i < ni; ++i) {
        cin >> v[i];
    }
    ranges::sort(v);
    for (gg i = 0, j = 0; j < v.size(); ++i) {
        while (j < v.size() and v[j] <= v[i] * pi) {
            ++j;
        }
        ans = max(ans, j - i);
    }
    print("{}", ans);
    return 0;
}
#endif
