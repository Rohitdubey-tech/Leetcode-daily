class Solution {
public:
    static bool canMakeSubsequence(string_view s, string_view t) { 
        int i=0, j=0, n=s.size();
        for (char c : t) {
            j=max(j+(j<n && c==s[j]), i+1);
            i+=(i<n && c==s[i]);
        }
        return j>=n;
    }
};