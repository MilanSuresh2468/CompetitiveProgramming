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
    // A word has been typed with the Caps lock key accidentally switched on if: 
    // ->either it only contains uppercase letters.
    // ->or all letters except for the first one are uppercase.
    
    cin.tie(0);
    ios::sync_with_stdio(false);
    
    string s, t;
    cin >> s;
    bool flag = false;
    
    // Does the string containing only uppercase letters?
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 97) break;
        if (i == (s.length() - 1)) flag = true;
    }
    
    // Are all of the letters except for the first one uppercase?
    if (s[0] >= 97) {
        for (int i = 1; i < s.length(); i++) {
            if (s[i] >= 97) break;
            if (i == (s.length() - 1)) flag = true;
        }
    }
    if (s.length() == 1 && s[0] >= 97) flag = true;
    
    if (flag) {
        for (int i = 0; i < s.length(); i++) {
            if (s[i] < 97) t += s[i] + 32;
            else t += s[i] - 32;
        }
    } else {
        t = s;
    }
    
    cout << t;
}
