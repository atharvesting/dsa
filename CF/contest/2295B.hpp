/*
@METADATA
Date: 2026-12-05
Problem: 2294B - Koshary II
Link: https://codeforces.com/contest/2294/problem/B
Source: CF
Pattern: Constructive Algorithms, Math
Type:
*/
#pragma once
#include <bits/stdc++.h>
#include <unordered_map>

#define all(x) x.begin(), x.end()

using namespace std;
using ll = long long int;

inline ll nxt() {
    ll x;
    cin >> x;
    return x;
}

inline void solve() {
    ll x{0}, tmp{0};
    x = nxt();
    vector<ll> v(x + 1);
    
    for (int i = 0; i < x; i++) {
        tmp = nxt();
        v[tmp] = i;
    }
    ll a{0}, b{0}, distance{0};
    for (ll i = x; i > 0; i--) {
        b = v[i];
        distance += abs(a - b);
        a = b;
    }
    cout << distance << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
