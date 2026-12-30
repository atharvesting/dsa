/*
@METADATA
Date: 2026-12-11
Problem: 2295C - Tedious Problem
Link: https://codeforces.com/contest/2295/problem/C
Source: CF
Pattern: DP, Greedy
Type: Practice
*/
#pragma once
#include <bits/stdc++.h>
#include <limits>

#define all(x) x.begin(), x.end()

using namespace std;
using ll = long long int;

inline ll nxt() {
    ll x;
    cin >> x;
    return x;
}

inline void solve() {
    ll n{0}, x{0};
    n = nxt(); x = nxt();
    vector<char> v(n);

    ll tmp{0}, max{0};
    tmp = nxt(); max = tmp;

    for (int i = 1; i < n; i++) {
        tmp = nxt();
        if ((tmp * x < max) || (tmp + x < max) || (tmp < max)) {
            cout << -1 << "\n";
            break;
        }
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
