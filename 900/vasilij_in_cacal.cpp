#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        // given an array
        long long n, k, x;
        cin >> n >> k >> x;
        vector<int> a(n);
       
        long long min_sum = 0;
        min_sum = (k * (k + 1))/2;
        
        long long max_sum = (n*(n+1))/2 - ((n-k) * (n-k+1))/2;
        
        
        if (x >= min_sum && x <= max_sum)
            cout << "YES" << endl; // If yes, print "YES"
        else
            cout << "NO" << endl; // Otherwise, print "NO"
    }
    return 0;
}
