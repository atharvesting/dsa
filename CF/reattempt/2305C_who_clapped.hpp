/*
@METADATA
Date: 2026-12-24
Problem: 2305C - Who Clapped?
Link: https://codeforces.com/contest/2305/problem/C
Source: CF
Pattern: Constructive Algorithms, Greedy, Implementation, Math
Type: Practice
*/
#pragma once
#include <bits/stdc++.h>
#define all(x) x.begin(), x.end()
using namespace std;

inline void solve() {
    int n{0};
    cin >> n;

    vector<int> v(n + 2);
    for (int i = 1; i <= n; i++) cin >> v[i];
    v[0] = v[1];
    v[n + 1] = v[n];

    for (int i = 1; i < n + 1; i++) {
        if ((abs(v[i] - v[i - 1]) > 1) || (abs(v[i] - v[i + 1]) > 1)) {
            cout << -1 << "\n";
            return;
        }
    }

    std::vector<size_t> min_indices;

    if (!v.empty()) {
        int min_val = v[0];
        min_indices.push_back(0);

        for (size_t i = 1; i < v.size(); ++i) {
            if (v[i] < min_val) {
                min_val = v[i];
                min_indices.clear();
                min_indices.push_back(i);
            } else if (v[i] == min_val) {
                min_indices.push_back(i);
            }
        }
    }
    auto mini = min_indices[0];
    size_t l{0}, r{0}, count{min_indices.size()};
    for (const auto& idx : min_indices) {
        l = idx - 1; r = idx + 1;
        while (l >= 0 || r < n ) {
            if (v[l] - mini == idx - l) {
                l--;
            }
            if (v[l] - mini == )
        }
    }
    cout << 0 << "\n";
}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
