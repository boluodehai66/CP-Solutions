/**
 * Problem: Luogu P2615 - P2615
 * Link:    https://www.luogu.com.cn/problem/P2615
 * Level:   普及-
 * Tags:    模拟、枚举
 *
 * Trap:    
 * Idea:    
 */
#include <bits/stdc++.h>
#include <vector>
using namespace std;
using i64 = long long;

int base[40][40];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    base[0][n / 2] = 1;
    int r = 0;
    int l = n / 2;
    for(int i = 2; i <= n * n; i++){
        //1、 k - 1 在第一行 但不在最后一列 k[n - 1][]
        if((r == 0) && (l != n - 1)){
            base[n - 1][l + 1] = i;
            r = n - 1;
            l = l + 1;
        }
        //2、 k - 1 在最后一列 但不在第一行
        else if((r != 0) && (l == n - 1)){
            base[r - 1][0] = i;
            r = r - 1;
            l = 0;
        }
        //3、 k - 1 在第一行最后一列
        else if((r == 0) && (l == n - 1)){
            base[r + 1][l] = i;
            r = r + 1;
        }
        //4、 k - 1 即不在第一行 且不在最后一列
        else if((r != 0) && (l != n - 1)){
            //右上方未填数
            if(base[r - 1][l + 1] == 0){
                base[r - 1][l + 1] = i;
                r = r - 1;
                l = l + 1;
            }
            else{
                base[r + 1][l] = i;
                r = r + 1;
            }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << base[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}
