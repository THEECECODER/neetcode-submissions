class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int>charIndex(128,0);
        int answer = 0;
        int start = 0;
        int end = 0;
        while(start<=end && end < s.size())
        {
            int charIndexPos = s[end] - '\0';
            if(charIndex[charIndexPos] == 0)
            {
                charIndex[charIndexPos] = 1;
                answer = max(answer,(end-start+1));
                end++;
            }
            else
            {
                while(start<=end && charIndex[charIndexPos] == 1)
                {
                    charIndex[s[start]-'\0'] = 0;
                    start++;
                }
            }
        }
        return answer;
    }
};