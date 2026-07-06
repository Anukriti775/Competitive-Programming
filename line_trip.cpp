#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
 
int main()
{
    // number of test cases
    int t;
    cin >> t;
    while (t--)
    {
        // n : number of gas station , x : the stop to return from
        long long n, x;
        cin >> n >> x;

        // point location
        vector<long long> gas_station;
        gas_station.push_back(0);

        for (int i = 0; i < n; i++)
        {
            long long point;
            cin >> point;
            // completing the array i.e location at which gas station is located
            gas_station.push_back(point);
        }

        // finishing the array : 0 , 1 , 4 , 5 ( example)
        gas_station.push_back(x);

        // reset the size of array to the current array length
        n = gas_station.size();

        sort(gas_station.begin(), gas_station.end());

        long long mini = 0;

        for (int i = 1; i < n; i++)
        {
            // if it is the last station
            if (i == n - 1)
            {
                mini = max(mini, 2 * (gas_station[i] - gas_station[i - 1]));
            }
            else
            {
                // see the differences between the stations and determine the minimum one
                mini = max(mini, gas_station[i] - gas_station[i - 1]);
            }
        }

        cout << mini << endl;
    }
    return 0;
}
