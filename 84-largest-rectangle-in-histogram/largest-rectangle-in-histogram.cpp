class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        int n = heights.size();

        stack<int> st;
        long long ans = 0;

        for (int i = 0; i < n; i++) {

            while (!st.empty() && heights[st.top()] > heights[i]) {

                int h = st.top();
                st.pop();

                int nse = i;

                int pse = st.empty() ? -1 : st.top();

                int width = nse - pse - 1;

                ans = max(ans, 1LL * heights[h] * width);
            }

            st.push(i);
        }
        // remaining h of array
        while (!st.empty()) {

            int h = st.top();
            st.pop();

            int nse = n;

            int pse = st.empty() ? -1 : st.top();

            int width = nse - pse - 1;

            ans = max(ans, 1LL * heights[h] * width);
        }

        return ans;
    }
};