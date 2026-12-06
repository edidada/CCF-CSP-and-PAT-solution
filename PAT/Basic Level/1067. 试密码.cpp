#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    string ci, in;
    gg ni;
    cin >> ci >> ni;  //读取密码和输入次数
    cin.get();  //吸收换行符
    while (getline(cin, in) and in != "#") {
        if (in == ci) {  //密码正确
            println("Welcome in");
            break;
        }
        println("Wrong password: {}", in);
        if (--ni == 0) {  //输入次数达到上限
            println("Account locked");
            break;
        }
    }
    return 0;
}