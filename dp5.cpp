#include <iostream>
using namespace std;
#include <bits/stdc++.h>

const int MOD=1e9+7;

int removeDigit(int n){
    vector<int> dp(n+1, INT_MAX);
    dp[0]=0;
    for(int i=1;i<=n;i++){
        int temp=i;
        while(temp!=0){
            int d=temp%10;
            if(dp[i-d]!=INT_MAX)
                dp[i]=min(dp[i], 1+ dp[i-d]);
            temp/=10;
        }
    }
    return dp[n];
}

int main() {
    int n;
    cin >> n;
    int ans=removeDigit(n);
    cout << ans;
    return 0;
}