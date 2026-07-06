#include <bits/stdc++.h>
using namespace std;

using i128 = __int128_t;
using ll = long long;

i128 gcd128(i128 a, i128 b) {
    while (b) {
        i128 t = a % b;
        a = b;
        b = t;
    }
    return a;
}

i128 lcm128(i128 a, i128 b) {
    return a / gcd128(a, b) * b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long a, b, c;
        long long m;
        cin >> a >> b >> c >> m;

        i128 A = m / a;
        i128 B = m / b;
        i128 C = m / c;

        i128 AB = m / lcm128(a, b);
        i128 AC = m / lcm128(a, c);
        i128 BC = m / lcm128(b, c);

        i128 ABC = m / lcm128(lcm128(a, b), c);

        i128 a_only = A - AB - AC + ABC;
        i128 b_only = B - AB - BC + ABC;
        i128 c_only = C - AC - BC + ABC;

        i128 ab_only = AB - ABC;
        i128 ac_only = AC - ABC;
        i128 bc_only = BC - ABC;

        i128 x = 6 * a_only + 3 * (ab_only + ac_only) + 2 * ABC;
        i128 y = 6 * b_only + 3 * (ab_only + bc_only) + 2 * ABC;
        i128 z = 6 * c_only + 3 * (ac_only + bc_only) + 2 * ABC;

        cout << (long long)x << ' '
             << (long long)y << ' '
             << (long long)z << '\n';
    }

    return 0;
}