#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin >> t;

    while (t--)
    {
        long long n;
        cin >> n;

        string s;
        cin >> s;

        map<char, int> mpp;

        for (int i = 0; i < s.size(); i++)
        {
            mpp[s[i]]++;
        }

        int count = mpp.size();

        for (auto it : mpp)
        {
            if (it.second > 1)
            {
                count++;
                break;
            }
        }

        cout << count << endl;
    }

    return 0;
}