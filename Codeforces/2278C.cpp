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
    // n nuclear cores with the i-th core having an initial mass of a_i.
    // Operation: 
    // ->Choose a core i (1 ≤ i ≤ k, where k is the current number of cores) with mass 
    // a_i ≥ 2. 
    // ->Split it into two positive integer parts x and y such x + y = a_i.
    // ->Add the mass x to the left neighbor if one exists. Add the mass y to the right 
    // neighbor if one exists. 
    // Do operations until no further operations can be performed.
    // Output the maximum possible mass of the final remaining core or output -1 if it is impossible 
    // to end with exaclty one core. 
    
    // Observations:
    // ->Either the left or right core must be removed, which means 1 mass unit must be lost to 
    // the environment. 
    
    // Cases: 
    // Case 1: a_j ≠ 1 where 1 < j < n. We only need to waste 1 mass unit.
    // Case 2: a_1 ≠ 1 or a_n ≠ n. Not case 2. Remove cores starting from the left or right 
    // respectively. We need to waste n - 1 mass units.
    // Case 3: All 1's - output -1.
    
    // Algorithm 1: Find the sum and check if a nonzero value appears. If one appears, 
    // output the sum - 1. Else, output - 1.
    
    // This algorithm fails with a = [1,1,2].
    // [1,1,2] -> [1,2] -> [1,2].
    
    // Algorithm 2: Find the sum and check if a nonzero value appears in the middle and 
    // at the start or end. If one appears in the middle, output the sum - 1. If one 
    // appears in the end but not the middle, output the sum - (n - 1). Else, output 
    // -1.
    
    
    
    cin.tie(0);
    
    bool flag1, flag2; 
    int t, n, curr, sum;
    
    cin >> t;
    while (t--) {
        flag1 = false;
        flag2 = false;
        cin >> n;
        sum = 0;
        
        for (int i = 0; i < n; i++) {
            cin >> curr;
            if (curr != 1 && i > 0 && i < (n - 1)) flag1 = true;
            if (curr != 1 && (i == 0 || i == (n - 1))) flag2 = true;
            sum += curr;
        }
        
        if (flag1) {
            cout << sum - 1 << "\n";
        } else if (flag2) {
            cout << sum - n + 1 << "\n";
        } else {
            cout << -1 << "\n";
        }
    }
}
