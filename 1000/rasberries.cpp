#include <bits/stdc++.h>

using namespace std;

int main() {
    long long t;
    cin >> t;
    while (t--) {
        // given an array
        long long n , k;
        cin >> n >>k;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        long long min_operation = LLONG_MAX;
        for (int i = 0; i < n; i++)
        {
            if(a[i]%k == 0){
                min_operation = 0;
                break;
            }else if ( a[i] < k){
                min_operation = min(min_operation , a[i]%k);
            }else{
                min_operation = min(min_operation , a[i]- a[i]);
            }

        }
        cout<<min_operation<<endl;    
    }
    return 0;
}