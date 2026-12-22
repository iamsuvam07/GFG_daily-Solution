class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {

vector<int> diff(n + 1, 0);

for (auto &it : intervals) {
    int l = it[0];
    int r = it[1];
    
    int count = it[2];
    
    diff[l] += count;
    diff[r + 1] -= count;
    
}

vector<int> ans(n, 0);

int sum = 0;

for (int i = 0; i < n; i++) {
    sum += diff[i];
    
    ans[i] = sum;
}

return ans;


    }
};