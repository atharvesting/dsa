/*
@METADATA
Date: 2027-01-02
Problem: 2288A - Youmu Konpaku and the Duel
Link: https://codeforces.com/contest/2288/problem/A
Source: CF
Pattern: Brute Force, Math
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

inline int sumr(int a, int b) {
    return ((b - a + 1) * (a + b)) / 2;
}

inline void solve() {
    int h{0};
    cin >> h;

    if (h < 5) {
        cout << h << "\n";
        return;
    }

    int count{0}, min_count{INT_MAX};
    ll sum{0};
    int i{0};
    for (i = 1; i < h; i++) {
        if (sumr(1, i) < h) {
            continue;
        }
        if (i + 1 >= min_count) break;
        for (int j = i; j > 0; j--) {
            sum += j;
            count++;
            if (sum >= h) {
                if (i + count < min_count) {
                    min_count = i + count;
                }
                break;
            }
        }
        count = 0; sum = 0;
    }
    cout << min_count - 1 << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
