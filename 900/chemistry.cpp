#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        // given an array
        long long n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        vector<int> odd_freq(26, 0);
        for (int i = 0; i < n; i++) // iterating over the string
        {
            odd_freq[s[i] - 'a']++; // keeping the check of number of frequency of distinct elements
        }
        int odd = 0;
        for (int i = 0; i < 26; i++)
        {
            odd += odd_freq[i] % 2; // number of character with odd frequency
        }
        if (odd > k + 1)
        {
            cout << "No" << endl;
        }
        else
        {
            cout << "Yes" << endl;
        }
    }
    return 0;
}