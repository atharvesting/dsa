/*
@METADATA
Date: 2026-12-23
Problem: 2304C - Minimum Difference
Link: https://codeforces.com/contest/2304/problem/C
Source: CF
Pattern: Constructive Algorithms, Math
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
    ll n{0}, s{0};
    n = nxt(); s = nxt();

    auto sum = (n * (n + 1)) / 2;
    if (sum > s) {
        cout << -1 << "\n";
        return;
    }

    ll x = (s - ((n - 1) * n) / 2) / n;
    ll r = s - (x * n + (((n - 1) * n) / 2));

    vector<ll> v(n);
    for (ll i = 0; i < n; i++) v[i] = x + i;

    if (r != 0) {
        v[n - r] += r;
    }

    for (const auto& val : v) {
        cout << val << " ";
    }
    cout << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
