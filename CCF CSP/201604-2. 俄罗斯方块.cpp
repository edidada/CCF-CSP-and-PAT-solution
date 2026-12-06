#include <bits/stdc++.h>
#include <print>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int A[15][10], Atemp[10], B[4][4], Btemp[4] = {-1, -1, -1, -1};
    ranges::fill(Atemp, 15);
    for (int i = 0; i < 15; ++i)
        for (int j = 0; j < 10; ++j) {
            cin >> A[i][j];
            if (A[i][j] == 1 && i < Atemp[j])
                Atemp[j] = i;
        }
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 4; ++j) {
            cin >> B[i][j];
            if (B[i][j] == 1) {
                Btemp[j] = i;
            }
        }
    int num, minRow = 15;
    cin >> num;
    for (int i = 0; i < 4; ++i)
        if (Btemp[i] > -1)
            minRow = min(minRow, Atemp[num + i - 1] - Btemp[i] - 1);
    for (int i = 0; i < 4 && i + minRow < 15; ++i)
        for (int j = 0; j < 4; ++j)
            if (i + minRow >= 0)
                A[i + minRow][num - 1 + j] = B[i][j] == 1 ? 1 : A[i + minRow][num - 1 + j];
    for (int i = 0; i < 15; ++i) {
        for (int j = 0; j < 10; ++j)
            print("{} ", A[i][j]);
        println();
    }
    return 0;
}