/*
@METADATA
Date: 2026-12-29
Problem: 2301B - Eating Contest
Link: https://codeforces.com/contest/2301/problem/B
Source: CF
Pattern: Games
Type: Contest
*/
#pragma once
#include <bits/stdc++.h>

#define all(x) x.begin(), x.end()

using namespace std;

inline void solve() {
    int n{0}, m{0}, x{0}, y{0};
    cin >> n >> m >> x >> y;
    if (x == 1 || x == n || y == 1 || y == m) {
        cout << "Alice\n";
        return;
    }
    auto num_slices = n * m;
    if (((num_slices - 4) & 1) == 0) {
        cout << "Alice\n";
    } else {
        cout << "Bob\n";
    }
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
