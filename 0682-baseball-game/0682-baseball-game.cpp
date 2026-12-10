class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(auto it:operations) {
            if(it == "+") {
                int y = st.top();
                st.pop();
                int x = st.top();
                st.push(y);
                st.push(x+y);
            } else if(it == "D") {
                int x = st.top();
                st.push(2*x);
            } else if(it == "C") {
                st.pop();
            } else {
                st.push(stoi(it));
            }

        }
        int ans = 0;
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }
        return ans;
    }
};