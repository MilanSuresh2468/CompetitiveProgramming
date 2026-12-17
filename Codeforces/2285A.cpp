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
    // p_1 needs to be a composite number, the first of which is 4. 
    // If n ≤ 3, output -1.
    // If n ≥ 4, output 4 3 2 1, followed by 5,6,...,n.
    
    int t, n;
    
    cin.tie(0);
    ios::sync_with_stdio(false);
    
    cin >> t;
    
    while (t--) {
        cin >> n;
        if (n <= 3 ) {
            cout << "-1\n";
        } else {
            cout << "4 3 2 1 ";
                
            for (int i = 5; i <= n; i++) {
                cout << i << " ";
            }
                
            cout << "\n";
        }
    }
    
}
