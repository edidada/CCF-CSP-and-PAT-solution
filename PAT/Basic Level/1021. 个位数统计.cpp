#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    array<gg, 10> h{};
    string s;
    cin >> s;
    for (char c : s) {
        ++h[c - '0'];
    }
    for (int i = 0; i < h.size(); ++i) {
        if (h[i] > 0) {
            println("{}:{}", i, h[i]);
        }
    }
    return 0;
}
