#include<iostream>
#include<vector>
using namespace std;

int knapsack01(vector<int>& val,vector<int>& wt,int capacity)
{
	int n = wt.size();
	vector<vector<int>> dp(n+1,vector<int>(capacity+1));

	for(int i=0;i<=n;i++){
		for(int j=0;j<=capacity;j++){
			if(i==0 || j==0)
				dp[i][j] = 0;
			else{
				int pick =0;
				if(wt[i-1] <= j)
					pick = val[i-1] + dp[i-1][ j - wt [i - 1]];
				int notPick = dp[i-1][j];
				dp[i][j] = max(pick,notPick);
			}
		}
	}
	return dp[n][capacity];
}

int main()
{
	vector<int> val = {1,2,3};
	vector<int> wt = {4,5,1};
	int capacity = 4;
	cout<<knapsack01(val,wt,capacity)<<endl;
}
