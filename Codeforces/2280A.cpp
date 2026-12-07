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
    
    int t, n, k, aOddCount, aEvenCount, bOddCount, bEvenCount, curr;
    cin.tie(0);
    
    cin >> t;
    
    while (t--) {
        cin >> n >> k;
        // We can use the operations to transform any odd number into any other odd number
        // or any even number into any other even number.
        aOddCount = 0;
        aEvenCount = 0;
        bOddCount = 0;
        bEvenCount = 0;
        
        for (int i = 0; i < n; i++) {
            cin >> curr;
            
            if (curr%2 == 0) aEvenCount++;
            else aOddCount++;
        }
        
        for (int i = 0; i < n; i++) {
            cin >> curr;
            
            if (curr%2 == 0) bEvenCount++;
            else bOddCount++;
        }
        
        // If k is odd, one can transform any even number into an odd number.
        // If a has at least as many even numbers than b, output "YES".
        if (k%2 == 1) {
            if (aEvenCount >= bEvenCount) {
                cout << "YES\n";
                continue;
            } else {
                cout << "NO\n";
                continue;
            }
        }
        
        // If k is even, one can transform any odd number into an even number.
        // If a has at least as many odd numbers than b, output "YES".
        if (aOddCount >= bOddCount) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}
