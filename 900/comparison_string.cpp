#include <bits/stdc++.h>

using namespace std;

int main() {
    long long t;
    cin >> t;
    while (t--) {
        
        long long n;
        cin >> n;

        string a;
        cin>>a;

        int countinous_length = 1;
        int max_length = 1;
        char current_sign = a[0];
        for(int i = 1 ; i < n ; i++){
            if(a[i] == current_sign){
                countinous_length++;
            }else{
                countinous_length = 1;
                current_sign = a[i];
            }
            max_length = max(max_length , countinous_length);
        }
        cout<<max_length+1<<endl;

        
    }
    return 0;
}