/**
 * Problem: Luogu P1179 - P1179
 * Link:    https://www.luogu.com.cn/problem/P1179
 * Level:   入门
 * Tags:    模拟
 *
 * Trap:    模拟
 * Idea:    模拟
 */
#include <bits/stdc++.h>
using namespace std;
using i64 = long long;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l, r;
    cin >> l >> r;
    int cnt = 0;
    for(int i = l; i <= r; i++){
        int curr = i;
        while(curr != 0){
            if(curr % 10 == 2){
                cnt++;
            }
            curr /= 10;
        }
    }
    cout << cnt << '\n';
    return 0;
}
