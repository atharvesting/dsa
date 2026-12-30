/*
@METADATA
Date: 2026-12-24
Problem: 2305B - Stable Wall
Link: https://codeforces.com/contest/2305/problem/B
Source: CF
Pattern: Bitmasks, Brute Force, Greedy, Implementation, Sortings
Type: Contest
*/
#pragma once
#include <bits/stdc++.h>

#define all(x) x.begin(), x.end()

using namespace std;

inline int nxt() {
    int x;
    cin >> x;
    return x;
}

inline void solve() {
    int n{0}, m{0};
    cin >> n >> m;

    vector<string> layers(n);
    for (int i = 0; i < n; i++) {
        cin >> layers[i];
    }

    char target = '#';
    std::sort(all(layers), [target](const std::string& a, const std::string& b) {
        int countA = std::count(a.begin(), a.end(), target);
        int countB = std::count(b.begin(), b.end(), target);
        return countA < countB;
    });

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < m; j++) {
            if ((layers[i][j] == '#') && (layers[i + 1][j] != '#')) {
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";

    // for (int i = 0; i < n; i++) cout << layers[i] << "\n";
    // cout << "\n\n";


}

inline void solution() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) solve();
}
