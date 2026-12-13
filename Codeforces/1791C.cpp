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
    int t, n, count;
    string s;
    
    cin.tie(0);
    
    cin >> t;
    
    while (t--) {
        cin >> n >> s;
        
        count = n;
        
        for (int i = 0; i < n/2; i++) {
            if (s[i] != s[n - 1 - i]) count -= 2;
            else break;
        }
        
        cout << count << "\n";
    }
}
