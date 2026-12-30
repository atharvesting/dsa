/*
@METADATA
Date: 2026-12-29
Problem: 2301A - Deletion Game
Link: https://codeforces.com/contest/2301/problem/A
Source: CF
Pattern: 2-SAT, Brute Force, Greedy, Sortings
Type: Contest
*/
#pragma once
#include <bits/stdc++.h>

#define all(x) x.begin(), x.end()

using namespace std;

inline void solve() {
    int n{0};
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    if (n == 1) {
        cout << 0 << "\n";
        return;
    }
    int l{0}, r{n - 1}, count{0};
    while (l < r) {
        // cout << "left: " << v[l] << ", right: " << v[r] << "\n";
        if (find(all(v), v[r] - v[l]) != v.end()) {
            r--;
            l = 0;
            count++;
        }
        else {
            if (l + 1 == r) {
                r--;
                l = 0;
            }
            else {
                l++;
            }
        }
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
