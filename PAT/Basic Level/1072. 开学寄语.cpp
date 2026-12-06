#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni, mi, ki, ai;
    cin >> ni >> mi;
    vector<gg> v(mi);
    for (gg i = 0; i < mi; ++i) {
        cin >> v[i];
    }
    array<gg, 2> ans{};  //存储学生人数和收缴的物品个数
    string name;
    while (ni--) {
        cin >> name >> ki;
        bool output = false;
        while (ki--) {
            cin >> ai;
            //判断物品ai是否应该被收缴
            if (ranges::any_of(v, [ai](int a) { return a == ai; })) {
                if (not output) {
                    print("{}:", name);
                    output = true;
                    ++ans[0];
                }
                //注意不足4位数字要在高位补0
                print(" {:04}", ai);
                ++ans[1];
            }
        }
        if (output)
            println();
    }
    print("{} {}", ans[0], ans[1]);
    return 0;
}
