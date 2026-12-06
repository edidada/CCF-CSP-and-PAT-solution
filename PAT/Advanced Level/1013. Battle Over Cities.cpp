// DFS
#include <bits/stdc++.h>
#include <print>
using namespace std;
using gg = long long;
const gg MAX = 1005;
vector<vector<gg>> graph(MAX);
vector<bool> visited(MAX);
void dfs(gg v) {
    visited[v] = true;
    for (gg i : graph[v]) {
        if (not visited[i]) {
            dfs(i);
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni, mi, ki, ai, bi;
    cin >> ni >> mi >> ki;
    for (gg i = 0; i < mi; ++i) {
        cin >> ai >> bi;
        graph[ai].push_back(bi);
        graph[bi].push_back(ai);
    }
    while (ki--) {
        cin >> ai;
        fill(visited.begin(), visited.begin() + ni + 1, false);
        visited[ai] = true;
        gg num = 0;
        for (gg i = 1; i <= ni; ++i) {
            if (not visited[i]) {
                ++num;
                dfs(i);
            }
        }
        println("{}", num - 1);
    }
    return 0;
}
#if 0  //并查集（第二种解法，保留原文，不参与编译）
#include <bits/stdc++.h>
using namespace std;
using gg = long long;
const gg MAX = 1005;
vector<gg> ufs(MAX);
void init() { iota(ufs.begin(), ufs.end(), 0); }
gg findRoot(gg x) { return ufs[x] == x ? x : ufs[x] = findRoot(ufs[x]); }
void unionSets(gg a, gg b) { ufs[findRoot(a)] = findRoot(b); }
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    gg ni, mi, ki, ai;
    cin >> ni >> mi >> ki;
    vector<array<gg, 2>> edges(mi);
    for (auto& e : edges) {
        cin >> e[0] >> e[1];
    }
    while (ki--) {
        cin >> ai;
        init();
        for (auto& e : edges) {
            if (e[0] != ai and e[1] != ai) {  //边的两端点都不是ai，可以进行合并
                unionSets(e[0], e[1]);
            }
        }
        gg num = 0;  //记录连通分量的数量
        for (gg i = 1; i <= ni; ++i) {  //计算不包括ai的集合个数
            if (i != ai and i == ufs[i]) {
                ++num;
            }
        }
        println("{}", num - 1);
    }
    return 0;
}
#endif
