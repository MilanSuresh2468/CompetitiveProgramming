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
    // a and b are binary strings of length n. 
    // Operations:
    // ->Replace 001 with 100 or 100 with 001. 
    // ->Replace 110 with 011 or 011 with 110.
    // Determine whether it is possible to transform a into b with a finite number of operations.
    
    // Hint 1: The operation is equivalent to freely swapping a_i and a_{i+2}.
    // 000, 001, 010, 011, 100, 101, 110, 111
    // 000, 100, 010, 110, 001, 101, 011, 111
    
    // Solution: Does a have an equal amount of 1's as b at odd indices and an equal amount of 1's 
    // as b at even indices? 
    
    int t, n, aEvenCount, aOddCount, bEvenCount, bOddCount;
    string a, b;
    
    cin.tie(0);
    
    cin >> t;
    while (t--) {
        cin >> n >> a >> b;
        aEvenCount = 0;
        aOddCount = 0;
        bEvenCount = 0;
        bOddCount = 0;
        
        for (int i = 0; i < n; i += 2) {
            if (a[i] == '1') aEvenCount++;
            if (b[i] == '1') bEvenCount++;
        }
        
        for (int i = 1; i < n; i += 2) {
            if (a[i] == '1') aOddCount++;
            if (b[i] == '1') bOddCount++;
        }
        
        if (aEvenCount == bEvenCount && aOddCount == bOddCount) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
        
    }
}
