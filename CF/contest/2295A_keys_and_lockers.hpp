/*
@METADATA
Date: 2026-12-11
Problem: 2295A - Keys and Lockers
Link: https://codeforces.com/contest/2295/problem/A
Source: CF
Pattern: Implementation, Math
Type: Contest
*/
#pragma once
#include <bits/stdc++.h>

#define all(x) x.begin(), x.end()

using namespace std;
using ll = long long int;

inline ll nxt() {
    ll x;
    cin >> x;
    return x;
}

inline void solve() {
    int x{0}, tmp{0}, min{INT_MAX};
    x = nxt();

    for (int i = 0; i < x; i++) {
        tmp = nxt();

        if (((tmp - 2) % 3) != 0 && min > tmp) {
            min = tmp;
        }
    }
    if (min == INT_MAX) {
        cout << -1 << "\n";
    }
    else {
        cout << min << "\n";
    }
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
