#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    array<gg, 10> h{};
    for (gg i = 0; i < 10; ++i)
        cin >> h[i];
    auto k = find_if(h.begin() + 1, h.end(), [](int a) { return a > 0; }) -
             h.begin();
    print("{}", k);
    --h[k];
    for (gg i = 0; i < 10; ++i) {
        while (h[i]--) {
            print("{}", i);
        }
    }
    return 0;
}
