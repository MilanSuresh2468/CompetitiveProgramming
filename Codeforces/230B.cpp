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
    
    // Given an array of n positive integers, determine whether each is T-prime.
    // x is t-prime if it is a square of some prime. 
    
    cin.tie(0);
    ios::sync_with_stdio(false);
    
    ll n, x;
    bool flag;
    cin >> n;
    
    while (n--) {
        cin >> x;
        flag = false;
        
        for (ll i = sqrt(x); i <= sqrt(x) + 1; i++) {
            if (x == i*i && isPrime(i)) flag = true;
        }
        
        if (flag) cout << "YES\n";
        else cout << "NO\n";
    }
}
