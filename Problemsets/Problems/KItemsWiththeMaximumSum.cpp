#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int kItemsWithMaximumSum(int numOnes, int numZeros, int numNegOnes, int k) {
        return (min(numOnes,k)-max(0,k-numOnes-numZeros));
    }
};
