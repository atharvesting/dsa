/*
@METADATA
Date: 2026-12-29
Problem: 2301C - Learning Bitwise Operations
Link: https://codeforces.com/contest/2301/problem/C
Source: CF
Pattern: Binary Search, Bitmasks, Divide and Conquer
Type: Practice
*/
#pragma once
#include <bits/stdc++.h>
#include <numeric>

#define all(x) x.begin(), x.end()

using namespace std;
using ll = long long int;

inline void solve() {
    ll n{0}, k{0};
    cin >> n >> k;
    vector<int> t(k);
    vector<int> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    sort(all(v));
    for (int i = 0; i < k; i++) {
        t[i] = v[i];
    }

    auto or_acumu = [&t]() {
        return accumulate(all(t), t[0], bit_or<int>());
    };
    auto and_acumu = [&t]() {
        return accumulate(all(t), t[0], bit_and<int>());
    };

    auto pen = or_acumu() - and_acumu();

    for (int i = k; i < n; i++) {
        for (int j = 0; j < k; j++) {
            auto tmp = t[j];
            t[j] = v[i];
            int curr_pen = or_acumu() - and_acumu();
            if (curr_pen < pen) {
                pen = curr_pen;
                break;
            }
            else {
                t[j] = tmp;
            }
        }
    }
    cout << or_acumu() - and_acumu() << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
