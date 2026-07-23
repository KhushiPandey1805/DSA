#include <iostream>
using namespace std;
#include <bits/stdc++.h>

const int MOD=1e9+7;

int coinWays(int n, int x, vector<int>& coins){
    vector<int> dp(x+1, 0);
    dp[0]=1;
    for(int i=1;i<=x;i++){
        for (int c: coins) {
            if (i-c>=0)
                dp[i] = (dp[i] + dp[i - c]) % MOD;
        }
    }
    return dp[x];
}

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> coins;
    for(int i=0;i<n;i++){
        int temp;
        cin >> temp;
        coins.push_back(temp);
    }
    int ans=coinWays(n, x, coins);
    cout << ans;
    return 0;
}