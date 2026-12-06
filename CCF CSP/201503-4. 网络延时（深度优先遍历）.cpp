#include <bits/stdc++.h>
#include <print>
using namespace std;
vector<int> tree[20005];  //存储整棵树
int n, m, a, ansV = -1, ansLevel = 0;  //ansV表示距离最远的结点编号，ansLevel表示最远距离
bool visited[20005];  //标记每个节点是否已被访问
void DFS(int v, int level) {  //深度优先遍历
    visited[v] = true;
    if (level > ansLevel) {
        ansLevel = level;
        ansV = v;
    }
    for (int i : tree[v])
        if (!visited[i])
            DFS(i, level + 1);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    for (int i = 2; i <= n + m; ++i) {
        cin >> a;
        tree[a].push_back(i);
        tree[i].push_back(a);  //将树的边存储为无向边
    }
    DFS(1, 0);  //第一次深度优先遍历
    ranges::fill(visited, false);
    DFS(ansV, 0);  //二次遍历
    print("{}", ansLevel);
    return 0;
}