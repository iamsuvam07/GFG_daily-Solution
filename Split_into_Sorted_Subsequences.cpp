class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {

multiset<int>st;

for (int x : A) {
    auto it = st.upper_bound(x);
    
    if (it != st.end()) {
        st.erase(it);
        
    }
    
    st.insert(x);
    
}

return st.size();


    }
};