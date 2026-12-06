#include <bits/stdc++.h>
#include <print>
using namespace std;
unordered_map<string, string> ans;  //存储键值对
stringstream all;  //按空格字符分割字符串
bool DFS(string key) {  //递归处理函数
    string value;
    all >> value;  //读取当前的值
    if (value == "}")  //是右括号
        return false;  //返回false，表示当前值对象已读取完毕
    if (value == "{") {  //是左括号
        if (key != "")  //键不是空字符串
            ans[key] = "{}";  //该键对应的值是一个对象
        while (DFS(key));  //递归处理值对象
    } else {
        string v = value.substr(1, value.rfind('"') - 1);  //除去两端的无用字符后剩余的真正的字符串
        if (value.back() == ':')  //末尾是:字符，表示该字符串是键
            DFS((key == "") ? v : (key + "." + v));  //递归处理其值
        else  //该字符串是值
            ans[key] = v;  //将键和值映射起来
    }
    return true;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    cin.get();  //吸收换行符
    string s = "";
    while (n--) {  //将n行JSON文本读取到字符串s中
        string line;
        getline(cin, line);
        s += line;
    }
    s = regex_replace(s, regex(" "), "");  //去掉s中所有的空格字符
    s = regex_replace(s, regex("\\\\\""), "\"");  //将两个连续的\"字符转换为单个"字符
    s = regex_replace(s, regex("\\\\\\\\"), "\\");  //将两个连续的\\字符转换为单个\字符
    s = regex_replace(s, regex(","), ", ");  //在每个,字符后添加一个空格字符
    s = regex_replace(s, regex(":"), ": ");  //在每个:字符后添加一个空格字符
    s = regex_replace(s, regex("\\{"), " { ");  //在每个{字符左右均添加空格字符
    s = regex_replace(s, regex("},?"), " } ");  //在每个}字符左右均添加空格字符
    all << s;  //将字符串s送入all中按空格分割
    DFS("");  //递归处理
    while (m--) {  //进行查询
        cin >> s;
        if (!ans.contains(s))
            println("NOTEXIST");
        else if (ans[s] == "{}")
            println("OBJECT");
        else
            println("STRING {}", ans[s]);
    }
    return 0;
}