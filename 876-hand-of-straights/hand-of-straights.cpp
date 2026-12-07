class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {

        if (hand.size() % groupSize != 0) {
            return false;
        }

        unordered_map<int,int> mp;

        priority_queue<int, vector<int>, greater<int>> pq;

        for (int x : hand) {
            mp[x]++;
        }

        for (auto it : mp) {
            pq.push(it.first);
        }

        while (!pq.empty()) {

            int first = pq.top();

            for (int i = 0; i < groupSize; i++) {

                int curr = first + i;

                if (mp[curr] == 0) {
                    return false;
                }

                mp[curr]--;

                if (mp[curr] == 0) {

                    if (pq.top() == curr) {
                        pq.pop();
                    }
                }
            }
        }

        return true;
    }
};