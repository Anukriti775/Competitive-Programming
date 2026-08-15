#include <iostream>
#include <vector>

using namespace std;

int main() {
    long long  t;
    cin >> t;
    while (t--) {
        long long n ;cin>>n;
        string s ; cin>>s;
        int i = 0;
        int j = n-1;
        int ind = 0;
        int end = n-1;
        int count = 0;
        
        for (int i = 0; i < n; i++)
        {
            if(s[i] == '#'){
                ind = i;
                break;
            }
        }
        for (int j = n-1; j >= 0; j--)
        {
            if(s[j] =='#'){
                end = j;
                break;
            }
        }
        
        while(ind <= end){
            if(s[ind] == '*' || s[end] =='*'){
                break;
            }
            count++;
            ind++;
            end--;
        }
        cout<<count<<endl;
        
    }
    return 0;
}