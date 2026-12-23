/*
@METADATA
Date: 2026-12-22
Problem: 2304B - The Last Piece
Link: https://codeforces.com/contest/2304/problem/B
Source: CF
Pattern: Greedy, Math, Strings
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
    string s;
    cin >> s;

    if (s.back() == 'L') {
        cout << -1 << "\n";
        return;
    }

    ll count{1};
    for (int i = s.size() - 1; i >= 0; i--) {
        if (s[i] == 'S') {
            count += count + 1;
        }
        else count += 1;
    }
    cout << count << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
