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
    // Integers b and a.
    // Move: Add or subtract k from a where k is an integer from 1 to 10.
    // ceil(|b-a|/10)
    
    int t, b, a, moves; // Moves: number of moves to get from a to b.
    cin.tie(0);
    
    cin >> t;
    while (t--) {
        cin >> a >> b;
        moves = abs(b - a);
        
        if (moves%10 == 0) {
            cout << moves/10 << "\n";
        } else {
            cout << moves/10 + 1 << "\n";
        }
    }
}
