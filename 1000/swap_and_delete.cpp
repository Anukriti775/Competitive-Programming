#include <bits/stdc++.h>

using namespace std;

int main() {
    long long t;
    cin >> t;
    while (t--) {
        // given an array
        string s;
        cin>>s;
        int n = s.size();

        long long zero = 0;
        long long ones = 0;
        long long t = 0;

        for (int i = 0; i <n ; i++)
        {
            if( s[i] == '0') zero++;
            else ones++;
        }

        for (int i = 0; i < n; i++)
        {
            if(s[i] == '0' && ones > 0 ){
                 t++;
                 ones--;
            }else if ( s[i] == '1' && zero > 0 ){
                t++;
                zero--;

            }else{
                break;
            }
        }
         cout<< n-t <<endl;    
    }
    return 0;
}