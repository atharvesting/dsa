/*
@METADATA
Date: 2026-12-24
Problem: 2305A - Quiet-Hour Alarm
Link: https://codeforces.com/contest/2305/problem/A
Source: CF
Pattern: Brute Force, Implementation
Type: Contest
*/
#pragma once
#include <bits/stdc++.h>

#define all(x) x.begin(), x.end()

using namespace std;

inline int nxt() {
    int x;
    cin >> x;
    return x;
}

inline void solve() {
    int a{0}, l{0}, r{0}, d{0}, k{0};
    cin >> a >> d >> l >> r >> k;
    // cout << "adlrk: "<< a << d << l << r << k << "\n";
    int curr{a}, rings{0};

    if ((l <= curr) && (curr <= r)) {
        curr = r + 1;
        rings++;
    }
    else {
        rings++;
    }

    while (rings < k)
    {
        if ((l <= curr + d) && (curr + d <= r)) {
            curr = r + 1;
            rings++;
            continue;
        }
        curr += d;
        rings++;
    }
    cout << curr << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
