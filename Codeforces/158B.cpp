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
    // Each group of 4 takes up a taxi. 
    // Put groups of 3's with groups of 1's.
    // Put groups of 3 by themselves.
    // Put groups of 2's in pairs.
    // Put groups of 2's with 2 groups of 1's.
    // Put a group of 2 with a 1. 
    // Put a group of 2 by itself.
    // Put groups of 1's with 3 other groups of 1's. 
    
    int n, curr, oneCount = 0, twoCount = 0, threeCount = 0, fourCount = 0, minimum = 0;
    
    cin.tie(0);
    
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cin >> curr;
        if (curr == 1) oneCount++;
        else if (curr == 2) twoCount++;
        else if (curr == 3) threeCount++;
        else fourCount++;
    }
    
    // Each group of four takes up a taxi. 
    minimum += fourCount;
    fourCount = 0;
    
    // Put groups of threes with groups of ones. 
    curr = min(oneCount, threeCount); // Number of groups of twos that can be put with groups of ones.
    minimum += curr;
    oneCount -= curr;
    threeCount -= curr;
    
    // Put groups of threes by themselves.
    minimum += threeCount;
    threeCount = 0;
    
    // Put groups of twos with themselves.
    minimum += twoCount/2;
    twoCount -= 2*(twoCount/2);
    
    // Put groups of twos with two groups of ones.
    curr = min(twoCount, oneCount/2); // Number of groups of two's that can be paired with two 
    // groups of ones.
    minimum += curr;
    twoCount -= curr;
    oneCount -= 2*curr;
    
    // Put a group of 2 with a 1.
    if (twoCount == 1 && oneCount == 1) {
        minimum += 1;
        twoCount--;
        oneCount--;
    }
    
    // Is there a two left?
    if (twoCount > 0) {
        minimum += twoCount;
        twoCount--;
    }
    
    
    // Put groups of 1's with 3 other groups of 1's.
    if (oneCount%4 == 0) minimum += oneCount/4;
    else minimum += oneCount/4 + 1;
    oneCount = 0;
    
    cout << minimum;
    
}
