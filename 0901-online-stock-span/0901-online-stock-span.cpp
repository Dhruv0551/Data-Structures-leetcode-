class StockSpanner {
public:
    stack<int> st;
    vector<int> nums;

    StockSpanner() {
    }

    int next(int price) {
        nums.push_back(price);

        while (!st.empty() && nums[st.top()] <= price) {
            st.pop();
        }

        int span = st.empty() ? nums.size() : nums.size() - 1 - st.top();

        st.push(nums.size() - 1);

        return span;
    }
};