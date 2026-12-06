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
    vector<gg> lst;
    while (start != -1) {
        lst.push_back(start);
        start = input[start][1];
    }
    for (gg i = ki; i <= lst.size(); i += ki) {
        ranges::reverse(span(lst).subspan(i - ki, ki));
    }
    for (gg i = 0; i < lst.size() - 1; ++i) {  //地址高位补0
        println("{:05} {} {:05}", lst[i], input[lst[i]][0], lst[i + 1]);
    }
    println("{:05} {} -1", lst.back(), input[lst.back()][0]);
    return 0;
}
