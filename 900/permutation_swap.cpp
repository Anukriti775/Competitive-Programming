#include <bits/stdc++.h>

using namespace std;

int main() {
    long long t;
    cin >> t;
    while (t--) {
        // given an array
        long long n;
        cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) { // n
            cin >> a[i];
        }

        long long  k = abs(a[0] - 1);
        for (int i = 1; i < n; i++) // n
        {
            k = __gcd( k , abs(a[i] - (i+1))); // log(n)
        }
        
        cout<<k<<endl;
        
    }
    return 0;
}