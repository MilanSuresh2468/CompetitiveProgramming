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
    cin.tie(0);
    ios::sync_with_stdio(false);
    
    string s, product = "";
    cin >> s;
    bool flag1 = false; //Has "WUB" appeared yet?
    bool flag2 = false; //Has a word just appeared?
    
    for (int i = 0; i < s.length(); i++) {
        if (i < s.length() - 2) {
            if (s.substr(i, 3) == "WUB") {
                flag1 = true;
                if (flag1 && flag2) {
                    product += " ";
                    flag2 = false;
                } 
                
                i += 2;
                continue;
            }
        }
        
        flag2 = true;
        product += s[i];
    }
    
    cout << product;
}
