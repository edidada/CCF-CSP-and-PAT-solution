#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni;
    cin >> ni;
    do {
        string s = to_string(ni);
        while (s.size() < 4)
            s.push_back('0');
        ranges::sort(s);
        gg a = stoll(s);
        ranges::sort(s, greater<char>());
        gg b = stoll(s);
        ni = b - a;
        println("{:04} - {:04} = {:04}", b, a, ni);
    } while (ni != 0 and ni != 6174);
    return 0;
}
