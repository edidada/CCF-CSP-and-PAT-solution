#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ti, ai, bi, ci;
    cin >> ti;
    for (gg i = 1; i <= ti; ++i) {
        cin >> ai >> bi >> ci;
        println("Case #{}: {}", i, (ai + bi > ci ? "true" : "false"));
    }
    return 0;
}
