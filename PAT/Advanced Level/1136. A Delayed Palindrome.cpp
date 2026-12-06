#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
string Plus(const string& a, const string& b) {
    string ans;
    gg carry = 0;  //进位
    for (gg i = a.size() - 1, j = b.size() - 1; i >= 0 or j >= 0 or carry != 0; --i, --j) {
        gg p1 = i >= 0 ? a[i] - '0' : 0, p2 = j >= 0 ? b[j] - '0' : 0;
        gg k = p1 + p2 + carry;
        ans.push_back(k % 10 + '0');
        carry = k / 10;
    }
    ranges::reverse(ans);  //要进行翻转
    return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    string a, b;
    cin >> a;
    for (gg i = 0; i < 10; ++i) {
        if (equal(a.begin(), a.end(), a.rbegin())) {  //是回文数
            println("{} is a palindromic number.", a);
            return 0;
        }
        b = a;
        ranges::reverse(b);
        string c = Plus(a, b);
        println("{} + {} = {}", a, b, c);
        a = c;
    }
    println("Not found in 10 iterations.");
    return 0;
}
