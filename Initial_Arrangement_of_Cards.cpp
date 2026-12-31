
class Solution {
  public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0);
        auto add = [&](int idx, int val) {
            for (; idx <= n; idx += idx & -idx) {
                bit[idx] += val;
            }
        };

        for (int i = 1; i <= n; i++) {
            add(i, 1);
        }


        auto find_kth = [&](int target) {
            int idx = 0;
            int bit_mask = 1;
            while ((bit_mask << 1) <= n) bit_mask <<= 1;

            for (; bit_mask > 0; bit_mask >>= 1) {
                int next_idx = idx + bit_mask;
                if (next_idx <= n && bit[next_idx] < target) {
                    target -= bit[next_idx];
                    idx = next_idx;
                }
            }
            return idx + 1;
        };

        vector<int> ans(n, 0);
        int rem = n;
        int rank = 0;

        for (int k = 1; k <= n; k++) {
            rank = (rank + k) % rem;
            int slot = find_kth(rank + 1);
            ans[slot - 1] = k;
            add(slot, -1);
            rem--;
            if (rem > 0) {
                rank %= rem;
            }
        }

        return ans;
    }
};
