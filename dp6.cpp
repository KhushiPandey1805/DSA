#include <iostream>
using namespace std;
#include <bits/stdc++.h>

const int MOD=1e9+7;

int gridPath(int n, vector<vector<char>>& grid){
    vector<vector<int>> dp(n,vector<int>(n,0));
    if(grid[0][0]=='*')
        return 0;
    dp[0][0]=1;
    for(int i=1;i<n;i++){
        if(grid[0][i]=='.')
            dp[0][i]+=dp[0][i-1];
    }
    for(int i=1;i<n;i++){
        if(grid[i][0]=='.')
            dp[i][0]+=dp[i-1][0];
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            if(grid[i][j]=='.')
                dp[i][j]=(dp[i-1][j]+dp[i][j-1])%MOD;
        }
    }
    return dp[n-1][n-1];
}

int main() {
    int n;
    cin >> n;
    vector<vector<char>> grid;
    for(int i=0;i<n;i++){
        vector<char> t;
        for(int j=0;j<n;j++){
            char temp;
            cin >> temp;
            t.push_back(temp);
        }
        grid.push_back(t);
    }
    int ans=gridPath(n, grid);
    cout << ans;
    return 0;
}