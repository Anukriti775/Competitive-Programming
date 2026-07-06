#include <iostream>

void solve() {
    long long n, k;
    std::cin >> n >> k;
    
    long long ans = 0;
    long long p = 1; 
    
    while (n > 0) {
        long long cost = k * p;
        
        if (n >= cost) {
            n -= cost;
            ans += k;
        } else {
            ans += (n / p);
            break; 
        }
        
        p *= 2;
    }
    
    std::cout << ans << "\n";
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}