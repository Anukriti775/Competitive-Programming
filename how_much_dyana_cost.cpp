#include <iostream>
#include <vector>

using namespace std;

int main() {
    long long t;
    cin >> t;
    while (t--) {
        // given an array : check if the number occurs or not
        long long n, k;
        cin >> n >> k;
        bool result ;
        result = false;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        // twp cases : occurs ---> either the number will be there or it will not be there
        for (int i = 0; i < n ; i++)
        {
            if(a[i] == k){
                result = true;
            }
        }
        if(result){
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
        
        
    }
    return 0;
}