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
    if (n == 1) return false;
    
    for (ll i = 2; i <= sqrt(n); i++) {
        if (n%i == 0) return false;
    }
    return true;
}

ll intPow(ll x, ll y) {
    ll result = 1;
    for (int i = 0; i < y; i++) result *= x;
    return result;
}


int main() {
    // You are given an integer n. Check if n has an odd divisor greater than one.
    
    // Case 1: n = 2q for some q. 
    // Divide by 2 as many times as possible.
    // Is the final product not 1?
    // If so, output "YES". Otherwise, output "NO".
    
    // Case 2: n = 2q + 1 for some q. 
    // YES.
    cin.tie(0);
    ios::sync_with_stdio(false);
    
    ll t, n;
    cin >> t;
    
    while (t--) {
        cin >> n;
        
        if (n%2 == 0) {
            while (n%2 == 0) n /= 2;
            
            if (n != 1) cout << "YES\n";
            else cout << "NO\n";
        } else {
            cout << "YES\n";
        }
        
    }
}
