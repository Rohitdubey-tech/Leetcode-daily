class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26);

        for (char &ch : s) freq[ch - 'a']++;

        erase_if(freq, [](int &x) { return x == 0;});
        sort(freq.begin(), freq.end());
        
        int res = freq.size() > k ? accumulate(freq.begin(), freq.end() - k, 0) : 0;

        return res;
    }
};