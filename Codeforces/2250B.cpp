#include <bits/stdc++.h>
using namespace std;

// Type Aliases 
using ll = long long;
using db = long double;
using str = string;

// Vectors
#define sort(x) sort(begin(x), end(x))
#define erase(x, i) x.erase(x.begin() + i)
#define pb push_back

// Algorithms
bool isPrime(ll n) {
    for (ll i = 2; i <= sqrt(n); i++) {
        if (n%i == 0) return false;
    }
    return true;
}

int intPow(ll x, ll y) {
    ll result = 1;
    for (int i = 0; i < y; i++) result *= x;
    return result;
}


int main() {
    
    // r = n - k: number of blocks
    int t, k, c_0, c_1, r_0, r_1;
    double r, n;
    string s;
    cin.tie(0);
    
    cin >> t;
    
    while (t--) {
        cin >> n >> k;
        r = n - k;
        
        if (r == 1) {
            cout << "-1\n";
        } else {
            // c_0 = ceil(n/2): count of 0s.
            // c_1 = floor(n/2): count of 1s.
            // r_0 = ceil(r/2): count of 0-blocks.
            // r_1 = floor(n/2): count of 1-blocks.
            // Place the excess 0s and 1s in the first 0-block and 1-block.
            string s = "";
            c_0 = (int) ceil(n/2);
            c_1 = (int) floor(n/2);
            r_0 = (int) ceil(r/2);
            r_1 = (int) floor(r/2);
            
            // Place c_0 - (r_0 - 1) 0's and then c_1 - (r_1 - 1) 1's. 
            for (int i = 0; i < c_0 - (r_0 - 1); i++) {
                s += "0";
            }
            for (int i = 0; i < c_1 - (r_1 - 1); i++) {
                s += "1";
            }
            
            // Place r_0 - 1 0's and 1_0 - 1 1's. 
            for (int i = 0; i < r_1 - 1; i++) {
                s += "01";
            }
            if (r_0 > r_1) s += "0";
            
            cout << s << "\n";
        }
    }
}
