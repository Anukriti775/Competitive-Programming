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
int bs(int val ,int n ,  vector<ll>&p_max){
    int low = 0 , high = n-1;
    int ans = -1;
    while(low<=high){
        int mid = low+(high-low)/2;
        if(p_max[mid]  <= val){
            ans = mid;
            low = mid+1;
        }else{
            high = mid-1;

        }

    }
    return ans;


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t; cin >> t;
    while (t--) {
        ll n,q; cin>>n>>q;
        vector<ll> a(n), b(q);
        for (int i = 0; i < n; i++)
        {
            cin>>a[i];
        }
        for (int i = 0; i < q; i++)
        {
            cin>>b[i];

        }
        vector<ll> p_max(n), p_sum(n);
        p_max[0] = a[0];
        p_sum[0] = a[0];
        for (int i = 1; i < n; i++)
        {
            p_max[i] = max(a[i] , p_max[i-1]);
        }

        for (int i = 1; i < n; i++)
        {
            p_sum[i] = p_sum[i-1]+a[i];
        }

        for (int i = 0; i < q; i++)
        {
            int idx = bs(b[i] , n , p_max);
            if(idx == -1){ cout<<"0 ";}
            else{
                cout<< p_sum[idx] <<" ";
            }
        }
        cout<<endl;  
    }

    return 0;
}