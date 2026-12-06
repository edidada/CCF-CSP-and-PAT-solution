#include <bits/stdc++.h>
#include <print>
using namespace std;
const int MAX = 10005;
vector<int> graph[MAX];
//dfn[i]表示i是第几个被访问的结点,lowLink[i]表示从i出发经有向边可到达的所有节点中最小的dfn,sccno[i]表示i所属的强连通分量的编号
int dfn[MAX], lowLink[MAX], sccno[MAX], dfsNo = 0, scc_cnt = 0;
int ans = 0;  //最终结果
stack<int> s;
void DFS(int v) {
    dfn[v] = lowLink[v] = ++dfsNo;
    s.push(v);
    for (int i : graph[v]) {
        if (dfn[i] == 0) {
            DFS(i);
            lowLink[v] = min(lowLink[v], lowLink[i]);
        } else if (sccno[i] == 0)
            lowLink[v] = min(lowLink[v], dfn[i]);
    }
    if (lowLink[v] == dfn[v]) {  //是一个强连通分支的根结点
        ++scc_cnt;
        int t, num = 0;  //num表示该强连通分量中结点的个数
        do {
            t = s.top();
            s.pop();
            ++num;
            sccno[t] = scc_cnt;
        } while (t != v);
        ans += (num - 1) * num / 2;  //加上该强连通分量中的便利城市对个数
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m, k, a, b;
    cin >> n >> m;
    while (m--) {
        cin >> a >> b;
        graph[a].push_back(b);
    }
    for (int i = 1; i <= n; ++i)
        if (dfn[i] == 0)
            DFS(i);
    print("{}", ans);
    return 0;
}