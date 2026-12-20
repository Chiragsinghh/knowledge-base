class Solution {
public:

    vector<int> Prev(vector<int>& arr) {
        stack<int> st;
        st.push(-1);
        vector<int> ans(arr.size(), -1);

        for (int i = 0; i < arr.size(); i++) {
            while (!st.empty() && st.top() != -1 && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }

    vector<int> Nex(vector<int>& arr) {
        stack<int> st;
        st.push(-1);
        vector<int> ans(arr.size(), -1);

        for (int i = arr.size() - 1; i >= 0; i--) {
            while (!st.empty() && st.top() != -1 && arr[st.top()] > arr[i]) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }
        for (int i = 0; i < ans.size(); i++) {
            if (ans[i] == -1) {
                ans[i] = arr.size();
            }
        }
        return ans;
    }

    long long sumSubarrayMins(vector<int>& arr) {
        vector<int> prevans = Prev(arr);
        vector<int> nexans = Nex(arr);

        long long sum = 0;

        for (int i = 0; i < arr.size(); i++) {
            long long b = i - prevans[i];
            long long f = nexans[i] - i;

            sum += b * f * (long long)arr[i];
        }
        return sum;
    }

    vector<int> PrevB(vector<int>& arr) {
        stack<int> st;
        st.push(-1);
        vector<int> ans(arr.size(), -1);

        for (int i = 0; i < arr.size(); i++) {
            while (!st.empty() && st.top() != -1 && arr[st.top()] <= arr[i]) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }

    vector<int> NexB(vector<int>& arr) {
        stack<int> st;
        st.push(-1);
        vector<int> ans(arr.size(), -1);

        for (int i = arr.size() - 1; i >= 0; i--) {
            while (!st.empty() && st.top() != -1 && arr[st.top()] < arr[i]) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }
        for (int i = 0; i < ans.size(); i++) {
            if (ans[i] == -1) {
                ans[i] = arr.size();
            }
        }
        return ans;
    }

    long long sumSubarrayMax(vector<int>& arr) {
        vector<int> prevans = PrevB(arr);
        vector<int> nexans = NexB(arr);

        long long sum = 0;

        for (int i = 0; i < arr.size(); i++) {
            long long b = i - prevans[i];
            long long f = nexans[i] - i;

            sum += b * f * (long long)arr[i];
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        long long minsum = sumSubarrayMins(nums);
        long long maxsum = sumSubarrayMax(nums);

        return maxsum-minsum;
    }
};