/*
@METADATA
Date: 2026-11-21
Problem: 2288A - Youmu Konpaku and the Duel
Link: https://codeforces.com/contest/2288/problem/A
Source: CF
Pattern: Brute Force, Math
Type: Practice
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
    ll x{0ll}, n{1ll}, moves{0ll};
    x = nxt();
    ll total{1ll};
    while (total < x) {
        n++;
        total = (n * (n + 1)) / 2;
    }
    moves += n - 1;
    cout << "Threshold crossed in " << moves << " moves. Total = " << total << "\n";
    ll lb{1};
    while (total > x) {
        lb++;
        total = ((lb + n) * (n - lb + 1)) / 2;
    }
    lb--;
    moves += n - lb + 1;
    cout << moves << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
