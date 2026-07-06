#include <iostream>
#include <vector>

using namespace std;

int main() {
    long long t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        bool ok = true;

        for (int i = n - 1; i >= 0; i--) {
            if (a[i] > b[i]) {
                long long excess = a[i] - b[i];
                if (i == 0) {
                    ok = false;
                    break;
                }
                a[i - 1] += excess;
            }
        }

        if (ok) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}