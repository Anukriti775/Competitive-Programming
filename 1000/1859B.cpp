#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;
using ll = long long;

int main() {
    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        vector<ll> second_minimum;
        ll first_smallest = LLONG_MAX;

        for (ll i = 0; i < n; i++) {
            ll m;
            cin >> m;

            vector<ll> a(m);
            for (ll j = 0; j < m; j++) {
                cin >> a[j];
            }

            sort(a.begin(), a.end());

            second_minimum.push_back(a[1]);
            first_smallest = min(first_smallest, a[0]);
        }

        sort(second_minimum.begin(), second_minimum.end());

        ll smallest_second_min = second_minimum[0];
        ll sum = 0;

        for (ll x : second_minimum) {
            sum += x;
        }

        ll ans = sum + first_smallest - smallest_second_min;
        cout << ans << '\n';
    }

    return 0;
}