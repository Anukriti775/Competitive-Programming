#include <bits/stdc++.h>
using namespace std;

int main() {

    long long t;
    cin >> t;

    while (t--) {

        long long n;
        cin >> n;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        long long no_of_zero = 0;

        for (int i = 0; i < n; i++) {
            if(a[i] == 0)
                no_of_zero++;
        }

        long long left = 0;
        long long right = n - 1;

        bool found_zero = false;

        while(left < n && a[left] == 0)
            left++;

        while(right >= 0 && a[right] == 0)
            right--;

        for (int i = left; i <= right; i++) {

            if(a[i] == 0)
                found_zero = true;
        }

        if(no_of_zero == n)
            cout << 0 << endl;

        else if(!found_zero)
            cout << 1 << endl;

        else
            cout << 2 << endl;
    }

    return 0;
}