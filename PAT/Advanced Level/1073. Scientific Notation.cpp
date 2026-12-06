#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    regex r("([+-])([1-9]).([0-9]+)E([+-])([0-9]+)");
    string si;
    cin >> si;
    smatch result;
    regex_match(si, result, r);
    if (result.str(1) == "-") {  //输入是负数要输出负号
        print("{}", result[1].str());
    }
    gg n = stoll(result.str(5));  //获取指数的值
    if (result.str(4) == "-") {  //小数点要左移n位，要在小数点后补n-1个0
        print("0.{}{}{}", string(n - 1, '0'), result[2].str(), result[3].str());
    } else if (n < result.length(3)) {
        //小数点右移的位数不超过3号子串长度，将3号子串用小数点分隔开进行输出
        print("{}{}.{}", result[2].str(), result.str(3).substr(0, n), result.str(3).substr(n));
    } else if (n == result.length(3)) {
        //小数点右移的位数等于3号子字符串长度，小数点无需输出
        print("{}{}", result[2].str(), result[3].str());
    } else {
        //小数点右移的位数超过3号子串长度，在3号子串后补0
        print("{}{}{}", result[2].str(), result[3].str(), string(n - result.length(3), '0'));
    }
    return 0;
}