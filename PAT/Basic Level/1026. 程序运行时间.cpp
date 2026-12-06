#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ai, bi;
    cin >> ai >> bi;
    ai = round((bi - ai) / 100.0);
    print("{:02}:{:02}:{:02}", ai / 3600, ai / 60 % 60, ai % 60);
    return 0;
}
