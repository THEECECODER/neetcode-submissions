class Solution {
public:
    int maxArea(vector<int>& height) {
        int i = 0;
        int j = height.size() - 1;
        int water = 0;

        while(i < j){
            int new_water = (j - i) * min(height[i], height[j]);
            water = max(water, new_water);

            // move pointer based on smaller height
            if(height[i] < height[j]){
                i++;
            }else{
                j--;
            }
        }
        return water;
    }
};