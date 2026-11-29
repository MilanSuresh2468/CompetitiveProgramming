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
    // n tiles with characters '0', '1', or '?'.
    // For every 1 ≤ i ≤ n, the tiles s_i and s_{i+1} form a domino of weight s_i + s_{i+1}.
    // Find the number of ways to replace the ? characters so that the completed row is 
    // valid modulo 998244353. The completed row is valid if every two consecutive dominoes
    // have different weights. 
    
    // Observations:
    // If there are no ?'s, there are either zero or one valid replacements.
    // In a valid replacement, s_i ≠ s_{i+2} for every i. 
    
    // Test Case 1: ?? - 4 valid replacements: 00, 01, 10, and 11.
    // Test Case 2: 0?1?? - 2 valid replacements: 00110 and 01100.
    // Test Case 3: 0?0?? - 0 valid replacements.
    // Test Case 4: 00110011 - 1 valid replacement: 00110011.
    
    // Hint 1: Cancel the common term in the inequality between two adjacent dominoes.
    // s_i + s_{i+1} ≠ s_{i+1} + s_{i+2} => s_i ≠ s_{i+2}.
    
    // Hint 2: The condition is equivalent to s_i ≠ s_{i+2}.
    
    // Hint 3: Once the first two characters are fixed, the rest are determined.
    
    cin.tie(0);
    
    int t, n;
    // posOne: Whether we can make a valid string that starts with 00.
    // posTwo: Whether we can make a valid string that starts with 01.
    // posThree: Whether we can make a valid string that starts with 10.
    // posFour: Whether we can make a valid string that starts with 11. 
    bool posOne, posTwo, posThree, posFour;
    string s;
    
    cin >> t;
    
    while (t--) {
        cin >> n >> s;
        
        // Should posOne be true?
        // Can letters be replaced such that s is of the form 001100...?
        posOne = true;
            
        for (int i = 0; i < n; i++) {
            if (i%4 < 2 && s[i] == '1') posOne = false;
            else if (i%4 >= 2 && s[i] == '0') posOne = false;
        }
        
        // Should posTwo be true?
        // Can letters be replaced such that s is of form 01100110...?
        posTwo = true;
        
        for (int i = 0; i < n; i++) {
            if ((i%4 == 0 || i%4 == 3) && s[i] == '1') posTwo = false;
            else if ((i%4 == 1 || i%4 == 2) && s[i] == '0') posTwo = false;
            
        }
        
        // Should posThree be true?
        // Can letters be replaced such that s is of form 10011001...?
        posThree = true;
        
        for (int i = 0; i < n; i++) {
            if ((i%4 == 0 || i%4 == 3) && s[i] == '0') posThree = false;
            else if ((i%4 == 1 || i%4 == 2) && s[i] == '1') posThree = false;
        }
        
        
        // Should posFour be true?
        // Can letters be replaced such that s is of form 11001100...?
        posFour = true;
        
        for (int i = 0; i < n; i++) {
            if (i%4 < 2 && s[i] == '0') posFour = false;
            else if (i%4 >= 2 && s[i] == '1') posFour = false;
        }
        
        cout << posOne + posTwo + posThree + posFour << "\n";
        
    }
    
}
