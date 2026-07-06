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
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        long long  max_value = a[n-1] - a[0];
        // case 1 : when a[0] is fixed
        for (int i = 1; i < n; i++)
        {
            max_value = max ( max_value , a[i]-a[0]);

        }

        // case 2: when a[n-1] is fixed
        for (int i = 0; i <= n-2; i++)
        {
            max_value = max(max_value , a[n-1]-a[i]);
        }

        // case 3 : check whole elements in array

        for (int i = 0; i < n-1; i++)
        {
            max_value = max( max_value , a[i]-a[i+1]);
        }
        
        cout<<max_value<<endl;
        
        
    }
    return 0;
}