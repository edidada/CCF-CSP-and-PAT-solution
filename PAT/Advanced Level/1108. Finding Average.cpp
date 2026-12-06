#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni, num = 0;
    cin >> ni;
    string si;
    double sum = 0;
    regex r("[+-]?\\d+(\\.\\d{0,2})?");
    while (ni--) {
        cin >> si;
        if (not regex_match(si, r) or stod(si) > 1000 or stod(si) < -1000) {
            println("ERROR: {} is not a legal number", si);
        } else {
            ++num;
            sum += stod(si);
        }
    }
    if (num == 0) {
        print("The average of 0 numbers is Undefined");
    } else if (num == 1) {
        print("The average of 1 number is {:.2f}", sum);
    } else {
        print("The average of {} numbers is {:.2f}", num, sum / num);
    }
    return 0;
}