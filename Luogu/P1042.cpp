/**
 * Problem: Luogu P1042 - P1042
 * Link:    https://www.luogu.com.cn/problem/P1042
 * Level:   普及-
 * Tags:    字符串 模拟
 *
 * Trap:  字符串的获取
 * Idea:  分类讨论，11分和21分
 */
#include <bits/stdc++.h>
#include <iostream>
#include <string>
using namespace std;
using i64 = long long;



void eleven(string s) {
  int ans_w = 0;
  int ans_l = 0;
  for (int i = 0; i < s.size(); i++) {
    if (s[i] == 'W') {
      ans_w++;
    } else if (s[i] == 'L') {
      ans_l++;
    }
    // 判断是否有人获胜
    if(ans_w >= ans_l + 2 && ans_w >= 11){
      cout << ans_w << ':' << ans_l << '\n';
      ans_w = 0;
      ans_l = 0;
    }
    else if(ans_l >= ans_w + 2 && ans_l >= 11){
      cout << ans_w << ':' << ans_l << '\n';
      ans_w = 0;
      ans_l = 0;
    }
  }
  cout << ans_w << ':' << ans_l << '\n';
}

void twenty_one(string s) {
  int ans_w = 0;
  int ans_l = 0;
  for (int i = 0; i < s.size(); i++) {
    if (s[i] == 'W') {
      ans_w++;
    } else if (s[i] == 'L') {
      ans_l++;
    }
    // 判断是否有人获胜
    if(ans_w >= ans_l + 2 && ans_w >= 21){
      cout << ans_w << ':' << ans_l << '\n';
      ans_w = 0;
      ans_l = 0;
    }
    else if(ans_l >= ans_w + 2 && ans_l >= 21){
      cout << ans_w << ':' << ans_l << '\n';
      ans_w = 0;
      ans_l = 0;
    }
  }
  cout << ans_w << ':' << ans_l << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  char c;
  string S;
  while(cin >> c && c != 'E'){
    S += c;
  }
  eleven(S);
  cout << '\n';
  twenty_one(S);
  return 0;
}
