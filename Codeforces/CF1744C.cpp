/**
 * Problem: Codeforces 1744C - Traffic Light
 * Link:    https://codeforces.com/problemset/problem/1744/C
 * Level:   1000
 * Tags:    二分 / 模拟 / 双指针
 *
 * Trap:    循环查找容易超时，且需注意只在前半段 s (i < n) 且 last_g != -1 时更新答案
 * Idea:    用字符串首尾相加 s += s 代替循环，从后往前维护最近的 'g' 位置
 */
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        char c;
        string s;
        cin >> n >> c;
        cin >> s;
        //特殊情况 
        if(c == 'g'){
            cout << 0 << "\n";
            continue;
        }
        //先拼接字符串 这样保证绝对能找到 省去了循环
        s += s;
        int ans = 0;
        int last_g = -1;
        //从后往前找 右边第一个s是在下一个循环中
        //左边第一个s是真实存在的
        for(int i = 2 * n - 1; i >= 0; i--){
            if(s[i] == 'g'){
                last_g = i;
            }
            //只有左边真实存在且last_g也存在的时候才可以取ans
            if(i < n && s[i] == c && last_g != -1){
                ans = max(ans, last_g - i);
            }
        }
        cout << ans << "\n";
    }

    return 0;
}
