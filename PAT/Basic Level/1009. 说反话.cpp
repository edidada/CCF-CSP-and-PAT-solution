//第一种方法：使用栈
#include <bits/stdc++.h>
#include <print>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s;
    stack<string> st;
    while (cin >> s) {
        st.push(s);
    }
    while (not st.empty()) {
        print("{}", st.top());
        st.pop();
        print("{}", (st.empty() ? "" : " "));
    }
    return 0;
}
#if 0  //第二种方法：使用vector+反向迭代器（保留原文，不参与编译）
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s;
    vector<string> v;
    while (cin >> s) {
        v.push_back(s);
    }
    for (auto i = v.rbegin(); i != v.rend(); ++i) {
        print("{}{}", (i == v.rbegin() ? "" : " "), *i);
    }
    return 0;
}
#endif
