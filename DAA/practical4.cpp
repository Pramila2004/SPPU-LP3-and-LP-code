#include <iostream>
#include <vector>
using namespace std;

// Recursive function with memoization
int solve(int i, int capacity, vector<int> &val, vector<int> &wt, vector<vector<int>> &dp) {
    if (i == 0) {
        if (capacity >= wt[0]) return val[0];
        return 0;
    }

    if (dp[i][capacity] != -1) return dp[i][capacity];

    int notTake = solve(i - 1, capacity, val, wt, dp);
    int take = INT_MIN;

    if (capacity >= wt[i]) {
        take = val[i] + solve(i - 1, capacity - wt[i], val, wt, dp);
    }

    return dp[i][capacity] = max(take, notTake);
}

// Main knapsack function
int knapsack(int W, vector<int> &val, vector<int> &wt) {
    int n = val.size();
    vector<vector<int>> dp(n, vector<int>(W + 1, -1));
    return solve(n - 1, W, val, wt, dp);
}

// Main program
int main() {
    int n, W;
    
    cout << "Enter number of items: ";
    cin >> n;
    
    vector<int> wt(n), val(n);
    
    cout << "Enter weights of items:\n";
    for (int i = 0; i < n; i++) {
        cin >> wt[i];
    }
    
    cout << "Enter values of items:\n";
    for (int i = 0; i < n; i++) {
        cin >> val[i];
    }
    
    cout << "Enter knapsack capacity: ";
    cin >> W;

    int maxValue = knapsack(W, val, wt);

    cout << "\nMaximum value that can be obtained = " << maxValue << endl;

    return 0;
}
