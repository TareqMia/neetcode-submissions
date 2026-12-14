class Solution {
public:
    void sortColors(vector<int>& nums) {
        vector<int> colors = {0, 0, 0}; 

        for (int i = 0; i < nums.size(); i++) {
            colors[nums[i]]++; 
        } 

        for (int color : colors) {
            std::cout << color << " "; 
        }

        int index = 0; 

        for (int color = 0; color < 3; color++) {
            while (colors[color] > 0) {
                nums[index] = color; 
                index++; 
                colors[color]--;
            }

        }
        
    }
};