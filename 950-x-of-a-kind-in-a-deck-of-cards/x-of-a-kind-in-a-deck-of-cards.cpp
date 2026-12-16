class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        unordered_map<int,int>mp;
        for(int i:deck){
            mp[i]++;
        }
        int gcd=0;
        for(auto p:mp){
          gcd=__gcd(gcd,p.second);
        }
        return gcd>=2;

    }
};




// 3. The GCD magic
// The main condition of this problem:

// Every card's frequency must be divisible by the same group size X, where X must be greater than 1.

// Example: frequencies = 4, 6, 8.
// Choose group size X = 2

// CARD 1 — 4 cards
// 1, 1
// 1, 1

// CARD 2 — 6 cards
// 2, 2
// 2, 2
// 2, 2

// CARD 3 — 8 cards
// 3, 3
// 3, 3
// 3, 3
// 3, 3

// All groups have size 2

// Why does GCD help?
// - GCD(4, 6, 8) = 2.
// - 2 divides all three frequencies.
// - Therefore, group size 2 works.
// Now consider frequencies 3, 4:
// - GCD(3, 4) = 1.
// - There is no common divisor greater than 1.
// - Therefore, partitioning is impossible.
// 4. Remember this for interviews
// GCD result	Meaning
// GCD = 1	Impossible
// GCD ≥ 2	Possible
// The magic behind GCD: Instead of trying every possible group size, GCD directly finds the largest number that divides every frequency.
// 5. Complexity
// - Time: O(n + k log M), approximately, where k is the number of distinct cards and M is the maximum frequency.
// - Space: O(k) for the frequency map.
// One important line to remember, bro: