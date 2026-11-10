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
        vector<ll>v;
        set<ll> s;
        map<ll,ll>f;
        bool ans = false;
        for (int i = 0; i < n; i++)
        {
           ll a;
           cin>>a;
           s.insert(a);
           f[a]++;
           v.push_back(a);
        }

        while(!s.empty()){
            ll mini = *s.begin();
            if(f[mini] == 1){
                ans = true;
                break;   
            }
            f[mini+1] += f[mini]-2;
            s.erase(mini);
            if(f[mini+1]){
                s.insert(mini+1);
            }
            f[mini] = 0;
        }
        if(ans) cout<<"NO"<<endl;
        else cout<<"yes"<<endl;
        
    }

    return 0;
}