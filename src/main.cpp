#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b, c, d, e, f;
    if (!(cin >> a >> b >> c >> d >> e >> f)) return 0;

    // Normalize inputs just in case they are at bounds; assume 0-based internal representation
    // T0: current absolute seconds from reference 0:0:0
    long long L = a * b * c; // length of a full day in seconds
    long long T0 = d + a * e + a * b * f;

    long long base = a * (b + 1) + 1; // T_k within a day is k * base
    long long limitK = min({a, b, c});

    long long best = LLONG_MAX;
    for (long long k = 0; k < limitK; ++k) {
        long long Tk = k * base; // within [0, L)
        long long diff = (Tk - T0) % L;
        if (diff < 0) diff += L;
        if (diff == 0) diff = L; // next occurrence strictly after now
        if (diff < best) best = diff;
    }

    cout << best << "\n";
    return 0;
}

