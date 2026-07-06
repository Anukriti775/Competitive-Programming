#include <iostream>
#include <vector>

using namespace std;

int main() {
    long long t;
    cin >> t;
    while (t--) {
        // given an array : check if the number occurs or not
        long long n;
        cin >> n ;

        vector<long long> a(n),b;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        // lets design the answer vector
        b.push_back(a[0]);
        for (int i = 1; i < n; i++)
        {
            if( a[i] >= a[i-1]){
                b.push_back(a[i]);
            }else{
                b.push_back(a[i]);
                b.push_back(a[i]);

            }
        }
        cout<<b.size()<<endl;
        for(auto it: b){
            cout<<it<<" ";

        }cout<<endl;
        

        
    }
    return 0;
}