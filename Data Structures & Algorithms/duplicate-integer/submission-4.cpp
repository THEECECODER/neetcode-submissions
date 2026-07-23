class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        long long n=nums.size();
       unordered_map<long long, long long>hash;
        for(int i=0;i<n;i++){
            hash[nums[i]]++;
            if(hash[nums[i]] > 1) return true;
        }


         return false;


    }
};