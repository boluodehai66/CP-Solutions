/**
 * Problem: Codeforces 1690D - Black and White Stripe
 * Link:    https://codeforces.com/problemset/problem/1690/D
 * Level:   1000
 * Tags:    滑动窗口 / 双指针 / 前缀和
 *
 * Trap:    初始窗口右边界应为 i < k，滑窗起点为 r = k，ans 初始化为 cntw
 * Idea:    定长 k 滑动窗口，维护窗口内白色格子 'W' 的最小个数
 */
#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        int l = 0;
        int cntw = 0;

        // 初始化长度为 k 的窗口 [0, k - 1]
        for (int i = 0; i < k; i++) {
            if (s[i] == 'W') {
                cntw++;
            }
        }

        // 记录答案
        int ans = cntw;

        // 开始滑动窗口：右端点从 k 滑到 n - 1
        for (int r = k; r < n; r++) {
            // 新元素进入窗口
            if (s[r] == 'W') {
                cntw++;
            }
            // 旧元素退出窗口
            if (s[l] == 'W') {
                cntw--;
            }
            // 窗口左端点右移并更新最优解
            l++;
            ans = min(ans, cntw);
        }

        cout << ans << '\n';
    }
    return 0;
}
