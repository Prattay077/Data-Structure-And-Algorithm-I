// Stair Climbing
#include "../include/Algorithms.hpp"
unsigned long long routes(int steps, vector<unsigned long long>& memo) {
    if (memo[steps]) return memo[steps];
    return memo[steps]=routes(steps-1,memo)+routes(steps-2,memo);
}
int main() {
    int steps; if (!(cin>>steps) || steps<0 || steps>91) return 0; vector<unsigned long long> memo(steps+2,0); memo[0]=memo[1]=1; cout << routes(steps,memo);
    return 0;
}
