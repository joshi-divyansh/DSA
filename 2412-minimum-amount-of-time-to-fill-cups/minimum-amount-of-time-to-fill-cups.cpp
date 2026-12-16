class Solution {
public:
    int fillCups(vector<int>& amount) {
        int maxCups = max({amount[0], amount[1], amount[2]});
        int totalCups = amount[0] + amount[1] + amount[2];
        
        return max(maxCups, (totalCups + 1) / 2);
    }
};