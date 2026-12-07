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
    // Secret binary string s of length n.
    // Alice wants to know if there exists i (1 ≤ i < n) such that s_i = 0 and s_{i+1} = 1.
    
    // To help answer this question, you are allowed to ask queries as follows: Given l and r 
    // where (1 ≤ l ≤ r ≤ n), what is the number of 1's among s_l,s_{l+1},...s_r?
    // Use at most five queries.
    
    // Input: 
    // 1 ≤ t ≤ 10^3.
    // Each Test Case: n (2 ≤ n ≤ 2 * 10^4).
    
    // Interaction:
    // Query: ? l r (1 ≤ l ≤ r ≤ n) -> Returns the number of 1's among s_l,...,s_r.
    // Output "! YES" or "! NO".
    // If one's program makes more than 5 queries for one test case, one's program should 
    // inmediately terminate.
    // After each query, one must flush the output (cout.flush()).
    // If, at any interaction step, one's program reads -1 instead of valid data, one's 
    // solution must exit inmediately.
    
    int t, n, r, x;
    cin.tie(0);
    
    cin >> t;
    
    while (t--) {
        cin >> n; 
        cout << "? 1 " << n << "\n";
        cout.flush();
        cin >> r;
        
        if (r == 0) {
            cout << "! NO\n";
            cout.flush();
        } else {
            cout << "? 1 " << r << "\n";
            cout.flush();
            cin >> x;
            if (x == r) {
                cout << "! NO\n";
                cout.flush();
            } else {
                cout << "! YES\n";
                cout.flush();
            }
        }
    }
}
