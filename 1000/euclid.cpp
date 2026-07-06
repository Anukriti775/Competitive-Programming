#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i,a,b) for(ll i=(a); i<(b); i++)
#define roff(i,b,a) for(ll i=(b); i>(a); i--)
#define vll vector<ll>
#define input(arr,n) forr(i,1,n+1){cin >> arr[i];}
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
        ll n ;
        cin>>n;
        vll v;
        input(v , n);
        bool ans = false;
        sort(v.begin() , v.end() , greater<int>());
        forr(i , 1 , n-1){
            if(v[i-1]%v[i] != v[i+1]){
                ans = true;
                break;
            }
        }
        if(ans) cout<<-1<<endl;
        else cout<<v[0]<<" "<< v[1]<<endl;
        

    }

    return 0;
}