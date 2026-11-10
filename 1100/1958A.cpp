#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i,a,b) for(ll i=(a); i<(b); i++)
#define roff(i,b,a) for(ll i=(b); i>(a); i--)
#define vll vector<ll>
#define input(arr,n) forr(i,0,n){cin >> arr[i];}
#define all(x) x.begin(), x.end()
#define MAX(a) *max_element(all(a))
#define MIN(a) *min_element(all(a))
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl

const ll MOD = 1e9+7;
const ll MIL = 1e6+2;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t; cin >> t;
    while (t--) {
        ll n;
        cin>>n;
        ll rem1 = n/3;
        ll rem2 = n/5;
        if( rem1+rem2 == 3 || rem1+rem2==5 || rem1 == 0 || rem2==0){
            cout<<0<<endl;
            continue;
        }else{
            cout<<rem1+rem2<<endl;
        }
    }

    return 0;
}