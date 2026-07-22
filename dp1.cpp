#include <iostream>
using namespace std;
#include <bits/stdc++.h>

const int MOD=1e9+7;

int diceSumWays(int n){
    vector<int> dp(n+1, 0);
    dp[0]=1;
    for(int i=1;i<=n;i++){
        for (int j = 1; j <= 6; j++) {
            if (i - j >= 0)
                dp[i] = (dp[i] + dp[i - j]) % MOD;
        }
    }
    return dp[n];
}

int main() {
    int n;
    cin >> n;
    int ans=diceSumWays(n);
    cout << ans;
    return 0;
}