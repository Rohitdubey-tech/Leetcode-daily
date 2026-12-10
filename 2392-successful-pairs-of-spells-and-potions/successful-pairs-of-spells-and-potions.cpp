class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
     sort(potions.begin(), potions.end());
     int n = potions.size();
     vector<int>ans;
     for(int spell : spells){
        long long required = (success+spell-1)/spell;
        int idx = lower_bound(potions.begin(),potions.end(), required) - potions.begin();
        int count = n - idx;
        ans.push_back(count);
     }   
     return ans;
    }
};