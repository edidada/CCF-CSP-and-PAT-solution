#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ti, ki, n1, b, t, n2;
    cin >> ti >> ki;
    while (ki--) {
        cin >> n1 >> b >> t >> n2;
        if (t > ti) {
            println("Not enough tokens.  Total = {}.", ti);
        } else {
            if ((b == 0 and n1 > n2) or (b == 1 and n1 < n2)) {
                ti += t;
                println("Win {}!  Total = {}.", t, ti);
            } else {
                ti -= t;
                println("Lose {}.  Total = {}.", t, ti);
                if (ti == 0) {
                    println("Game Over.");
                    break;
                }
            }
        }
    }
    return 0;
}
