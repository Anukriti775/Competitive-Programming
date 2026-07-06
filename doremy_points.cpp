#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main()
{
    int t;
    cin >> t;
    // filing up the vector
    while (t--)
    {
        long long n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        // lets create a map
        // keep the rack of how many distinct numbers are in the vector and what is thier frequency.
        map<long long, long long> freq;
        for (int i = 0; i < n; i++)
        {
            freq[a[i]]++;
        }
        // case number no : when the number of ditinct int >= 3
        if (freq.size() >= 3)
        {
            cout << "No" << endl;
        }
        else
        {
            // now case 2 : whne number of distinct is less than 3
            long long freq_one = freq.begin()->second;     // checks the first value of map
            long long freq_second = freq.rbegin()->second; // check the last value of the map
            if (freq_one == freq_second)
            {
                cout << "Yes" << endl;
            }
            else if (n % 2 == 1 && abs(freq_one - freq_second) == 1)
            {
                cout << "Yes" << endl;
            }
            else
            {
                cout << "No" << endl;
            }
        }
    }
    return 0;
}