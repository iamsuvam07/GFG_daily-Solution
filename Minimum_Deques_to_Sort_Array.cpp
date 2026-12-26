class Solution {
  public:
    int minDeques(vector<int>& arr) {




        int n = arr.size();

        if (n <= 1) return n;

        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);

        sort(idx.begin(), idx.end(), [&](int a, int b) {
            return arr[a] < arr[b];
        });

        int peaks = 0;

        for (int i = 1; i < n - 1; i++) {
            if (idx[i] > idx[i - 1] &&
                idx[i] > idx[i + 1]) {
                peaks++;
            }
        }

        return peaks + 1;
  

    }
};