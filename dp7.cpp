#include <iostream>
using namespace std;
#include <bits/stdc++.h>

const int MOD=1e9+7;

int bookShop(int n, int x, vector<int>& prices, vector<int>& pages){
    //vector<vector<int>> dp(n+1, vector<int>(x+1, 0));
    vector<int> dp(x+1,0);
    for(int i=0;i<=n;i++){
        for(int j=x;j>=prices[i];j--){
            int nottake=dp[j];
            int take=pages[i]+dp[j-prices[i]];
            dp[j]=max(take, nottake);
        }
    }
    return dp[x];
}

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> prices;
    vector<int> pages;
    for(int i=0;i<n;i++){
        int temp;
        cin >> temp;
        prices.push_back(temp);
    }
    for(int i=0;i<n;i++){
        int temp;
        cin >> temp;
        pages.push_back(temp);
    }
    int ans=bookShop(n, x, prices, pages);
    cout << ans;
    return 0;
}