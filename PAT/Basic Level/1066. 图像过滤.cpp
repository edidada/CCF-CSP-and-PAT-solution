#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni, mi, ai, bi, ri, ki;
    cin >> mi >> ni >> ai >> bi >> ri;
    for (auto i = 0; i < mi; ++i) {
        for (auto j = 0; j < ni; ++j) {
            cin >> ki;
            ki = ki >= ai and ki <= bi ? ri : ki;
            print("{:03}{}", ki, j == ni - 1 ? "\n" : " ");  //不足3位高位补0
        }
    }
    return 0;
}
