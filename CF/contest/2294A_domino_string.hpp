/*
@METADATA
Date: 2026-12-05
Problem: 2294A - Domino String
Link: https://codeforces.com/contest/2294/problem/A
Source: CF
Pattern: Greedy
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
    int n{0};
    n = nxt();
    string s;
    cin >> s;

    int s_length = s.length();
    char first = s[0];
    int i = 1;

    while (s[i] == first && i < s_length) {
        i++;
    }
    cout << i << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
