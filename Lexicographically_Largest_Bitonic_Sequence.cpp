class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {



        int d = r - l;

        if (n > 2 * d + 1) {
            return {-1};
        }

        int inc = max(1, n - 1 - d);

        vector<int> ans;

        int start = r - inc;

        for (int i = start; i <= r; i++) {
            ans.push_back(i);
        }

        int remaining = n - ans.size();

        for (int i = 1; i <= remaining; i++) {
            ans.push_back(r - i);
        }
 
return ans;



    }
};