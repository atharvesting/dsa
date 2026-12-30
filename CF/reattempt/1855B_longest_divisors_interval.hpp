/*
@METADATA
Date: 2026-12-06
Problem: 1855B - Longest Divisors Interval
Link: https://codeforces.com/problemset/problem/1855/B
Source: CF
Pattern: Brute Force, Combinatorics, Greedy, Math, Number Theory
Type: CP-31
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
    ll n = nxt();

    if (n % 1 == 1) {
        cout << 1 << "\n";
        return;
    }
    if (((n / 2) & 1) == 1) {
        if (n == 6) {
            cout << 3 << "\n";
        } else {
            cout << 2 << "\n";
        }
        return;
    }
    ll root = sqrt(n);
    int maxi{0}, curr{0};
    vector<ll> factors;

    for (int i = 1; i < root + 1; i++) {
        auto modo = n % i;
        if (modo == 0) {
            factors.push_back(i);
            factors.push_back(n / i);
        }
    }
    sort(all(factors));
    for (int i = 1; i < factors.size(); i++) {
        if (factors[i] - factors[i - 1] == 1) {
            curr++;
            if (curr > maxi) {
                maxi = curr;
            }
        }
        else {
            curr = 1;
        }
    }
    cout << maxi << "\n";
    // for (int i = 0; i < factors.size(); i++) cout << factors[i] << " ";
    cout << "\n";
    // if (n % i == 0) {
    //         curr++;
    //         if (curr > maxi)
    //             maxi = curr;
    //     } else {
    //         curr = 0;
    //     }
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
