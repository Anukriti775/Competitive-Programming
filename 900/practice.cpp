#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    vector<int> p(n); 

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (i == 0) p[i] = a[i];
        else p[i] = max(p[i - 1], a[i]);
    }

    int count = 0;
    int right = n - 1;

    while (right >= 0) {
        int target = p[right]; 
        
        while (right >= 0 && a[right] != target) {
            right--;
        }
        count++;
        right--; 
    }

    cout << count << endl;
}

int main() {
    
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}