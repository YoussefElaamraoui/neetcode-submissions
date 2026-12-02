class Solution {
   public:
    int lastStoneWeight(vector<int>& stones) {
        if (stones.size() > 1) {
            sort(stones.begin(), stones.end());
            int y = stones[stones.size() - 1];  // Largest stone
            int x = stones[stones.size() - 2];  // Second largest stone
            
            stones.pop_back();  // Remove y
            stones.pop_back();  // Remove x

            if (y != x) {
                stones.push_back(y - x);  // Put the remaining piece back
            }

            return lastStoneWeight(stones);
        }

        return stones.empty() ? 0 : stones[0];
    }
};
