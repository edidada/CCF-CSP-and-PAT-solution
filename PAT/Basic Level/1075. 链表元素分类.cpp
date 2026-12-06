#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    vector<array<gg, 2>> input(gg(1e6), {-1, -1});
    gg start, ni, ki;
    cin >> start >> ni >> ki;
    for (gg i = 0; i < ni; ++i) {
        gg address, data, nextA;
        cin >> address >> data >> nextA;
        input[address] = {data, nextA};
    }
    vector<vector<gg>> lst(3);
    while (start != -1) {
        gg flag = input[start][0] < 0 ? 0 : input[start][0] > ki ? 2 : 1;
        lst[flag].push_back(start);
        start = input[start][1];
    }
    lst[0].insert(lst[0].end(), lst[1].begin(), lst[1].end());
    lst[0].insert(lst[0].end(), lst[2].begin(), lst[2].end());
    for (gg i = 0; i < lst[0].size() - 1; ++i) {
        println("{:05} {} {:05}", lst[0][i], input[lst[0][i]][0], lst[0][i + 1]);
    }
    println("{:05} {} -1", lst[0].back(), input[lst[0].back()][0]);  //地址高位补0
    return 0;
}
