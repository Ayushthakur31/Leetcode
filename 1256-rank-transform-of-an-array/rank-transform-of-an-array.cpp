class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        priority_queue<int, vector<int>, greater<int>> pq;

        for(int i = 0; i < arr.size(); i++) {
            pq.push(arr[i]);
        }

        unordered_map<int, int> mp;
        int rank = 1;

        while(!pq.empty()) {
            int x = pq.top();
            pq.pop();

            if(mp.find(x) == mp.end()) {
                mp[x] = rank;
                rank++;
            }
        }

        vector<int> ans;

        for(int i = 0; i < arr.size(); i++) {
            ans.push_back(mp[arr[i]]);
        }

        return ans;
    }
};