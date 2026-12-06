/*
@METADATA
Date: 2026-12-05
Problem: 2294B - Koshary II
Link: https://codeforces.com/contest/2294/problem/B
Source: CF
Pattern: Constructive Algorithms, Math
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
    int x{0}, k{0};
    x = nxt(); k = nxt();
    vector<int> jumps = {1, 2, 3};
    int maxi{0}, mini{0};

    maxi += (k & 1) == 0 ? 3 * (k / 2) : 3 * (k / 2 + 1);
    maxi += (k & 1) == 0 ? 2 * (k / 2) : 2 * (k / 2);

    mini += (k & 1) == 0 ? 1 * (k / 2) : 1 * (k / 2 + 1);
    mini += (k & 1) == 0 ? 2 * (k / 2) : 2 * (k / 2);

    if ((mini <= x) && (x <= maxi))
        cout << "YES\n";
    else
        cout << "NO\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
