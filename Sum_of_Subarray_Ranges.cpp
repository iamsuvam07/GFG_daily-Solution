class Solution {
  public:
    int subarrayRanges(vector<int>& arr) {
   
   int n = arr.size();
   
   vector<int> nse(n), pse(n), nge(n), pge(n);
   
   stack<int> st;
   
   for (int i = 0; i < n; i++) {
     
            while (!st.empty() && arr[st.top()] >= arr[i])
                st.pop();

            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] > arr[i])
                st.pop();

            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] <= arr[i])
                st.pop();

            pge[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] < arr[i])
                st.pop();

            nge[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long maxSum = 0, minSum = 0;

        for (int i = 0; i < n; i++) {
            long long leftMin = i - pse[i];
            long long rightMin = nse[i] - i;

            long long leftMax = i - pge[i];
            long long rightMax = nge[i] - i;

            minSum += 1LL * arr[i] * leftMin * rightMin;
            maxSum += 1LL * arr[i] * leftMax * rightMax;
        }

        return (int)(maxSum - minSum);


    }
};