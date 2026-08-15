#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i,a,b) for(ll i = (a); i < (b); i++)
#define all(x) x.begin(), x.end()

long long LCM(long long a, long long b) {
    return (a / __gcd(a, b)) * b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        ll ans = LLONG_MAX;
        ll first_final = 0;
        ll second_final =0;
        forr(i, 1, n / 2 ) {
            ll first = i;
            ll second = n - i;
            if(LCM(first,second) < ans){
                first_final = first;
                second_final = second;
            }
        }

        cout <<first_final<<" "<<second_final<< '\n';
    }

    return 0;
}