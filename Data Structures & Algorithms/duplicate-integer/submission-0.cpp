class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
set<int> st(nums.begin(),nums.end());
int x=st.size();
int y=nums.size();
if(x==y){
    return false;
}
else{
    return true;
}
    }
};
