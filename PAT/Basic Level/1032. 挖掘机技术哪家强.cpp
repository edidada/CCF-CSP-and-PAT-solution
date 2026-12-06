#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    array<gg, (gg)1e5 + 5> h{};
    gg n;
    cin >> n;
    while (n--) {
        gg a, b;
        cin >> a >> b;
        h[a] += b;
    }
    auto i = ranges::max_element(h);
    print("{} {}", (i - h.begin()), *i);
    return 0;
}
