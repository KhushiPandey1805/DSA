#include <iostream>
using namespace std;
#include <bits/stdc++.h>

int coinSum(int n, int x, vector<int>& coins){
    vector<int> dp(x+1, INT_MAX);
    dp[0]=0;
    for(int i=0;i<=x;i++){
        for(int j=0;j<n;j++){
            if(i-coins[j]>=0)
                if(dp[i-coins[j]]!=INT_MAX)
                    dp[i]=min(dp[i], 1+ dp[i-coins[j]]);
        }
    }
    if(dp[x]==INT_MAX)
        return -1;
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
    int ans=coinSum(n, x, coins);
    cout << ans;
    return 0;
}