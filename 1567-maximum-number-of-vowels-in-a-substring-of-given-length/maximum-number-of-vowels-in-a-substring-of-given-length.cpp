class Solution {
public:
    int maxVowels(string s, int k) {
        int left = 0;
        int count = 0;
        int maxVowels = 0;
        for(int right = 0; right<s.size(); right++){
            if(s[right]=='a' || s[right]=='e' || s[right] =='i' || s[right] == 'o' || s[right]=='u'){
                count++;
            }
            if(right-left+1 > k ){
                if(s[left]=='a' || s[left]== 'e' || s[left]== 'i' || s[left]== 'o' || s[left]== 'u'){
                    count--;
                }
                left++;
            }
            if(right-left+1 ==k){
                maxVowels = max(maxVowels, count);
            }
        }
        return maxVowels;
    }
};