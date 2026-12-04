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
    // Kay and Gerda have x ice cream packs at the start of the day. 
    // There is a queue of people that either take or give packs. 
    // If a child wants d packs, give him d packs if there is enough ice cream available. Otherwise,
    // give the child no ice cream.
    // Find the amount of icecream they will have left and the number of distressed kids.
    ll n, x, distressed = 0, curr;
    string s;
    cin.tie(0);
    cin >> n >> x;
    
    while (n--) {
        cin >> s >> curr;
        if (s == "-") curr = -1 * curr;
        
        if (-1*curr > x) {
            distressed++;
        } else {
            x += curr;
        }
    }
    
    cout << x << " " << distressed;
}
