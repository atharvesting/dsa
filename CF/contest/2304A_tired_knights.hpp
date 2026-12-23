/*
@METADATA
Date: 2026-12-22
Problem: 2304A - Tired Knights
Link: https://codeforces.com/contest/2304/problem/A
Source: CF
Pattern: Greedy, Implementation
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
    ll n{0}, tmp{0}, first{0}, last{0};
    n = nxt();

    ll maxi{INT_MIN};

    first = nxt();
    tmp = first;
    if (first > maxi) maxi = first;

    for (ll i = 1; i < n - 1; i++) {
        tmp = nxt();
        if (tmp > maxi) {
            maxi = tmp;
        }
    }

    last = nxt();
    if (last > maxi) maxi = last;

    if (first == maxi || last == maxi) {
        cout << maxi - 1 << "\n";
    }
    else cout << maxi - 2 << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
