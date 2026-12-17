/**
 * Problem: Codeforces 1849B - Monsters
 * Link:    https://codeforces.com/problemset/problem/1849/B
 * Level:   1000
 * Tags:    贪心 / 数学 / 排序
 *
 * Trap:    血量相等时需按原编号 pos 从小到大排序；取模用 (hp - 1) % k + 1 处理整除边界
 * Idea:    先将所有怪物血量取模预处理到 [1, k]，再按剩余血量降序、编号升序排序
 */
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
using ll = long long;

struct monster{
    ll hp, pos;
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;
        vector<monster> a(n + 1);
        for(int i = 1; i <= n; i++){
            cin >> a[i].hp;
            a[i].pos = i;
        }
        //将血量处理到斩杀线k以下
        for(int i = 1; i <= n; i++){
            while(a[i].hp > k){
                a[i].hp = (a[i].hp - 1) % k + 1;
            }
        }
        //稳定排序 先按照血量排序 血量相同按照较小的序号排列
        sort(a.begin() + 1, a.end(), [](const monster &x1, const monster &x2){
            if(x1.hp == x2.hp){
                return x1.pos < x2.pos;
            }
            return x1.hp > x2.hp;
        });
        for(int i = 1; i <= n; i++){
            cout << a[i].pos << " ";
        }
        cout << endl;
    }
    return 0;
}
