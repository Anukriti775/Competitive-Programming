#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t; 
    cin >> t;
    while (t--) {
        ll n, m;
        cin >> n >> m;
        vector<ll> a(m);
        for (int i = 0; i < m; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        vector<ll> gaps;
        for (int i = 1; i < m; i++) {
            gaps.push_back(a[i] - a[i-1] - 1);
        }
        gaps.push_back(n - a[m-1] + a[0] - 1); 

        sort(gaps.rbegin(), gaps.rend());

        ll days_passed = 0;
        ll house_saved = 0;

        for (ll gap : gaps) {
            ll curr_gap = gap - 2 * days_passed;
            if (curr_gap <= 0) {
                break; 
            }
            if (curr_gap == 1) {
                house_saved += 1;
                days_passed += 1; 
            } else {
                house_saved += curr_gap - 1;
                days_passed += 2; 
            }
        }

        cout << (n - house_saved) << "\n"; 
    }
    return 0;
}