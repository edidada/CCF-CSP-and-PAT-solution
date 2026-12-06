#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni;
    cin >> ni;
    double ans = 0;
    while (ni--) {
        gg ai, bi;
        cin >> ai >> bi;
        ans = max(ans, hypot(ai, bi));
    }
    print("{:.2f}", ans);
    return 0;
}
