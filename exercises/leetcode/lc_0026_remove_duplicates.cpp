#include<iostream>
#include<vector>

class Solution {
public:
    int removeDuplicates(std::vector<int>& nums) {
        int i = 0;
        for (int j = 1; j < nums.size(); j++){
            if (nums[j] != nums[i]){
                i++;
                nums[i] = nums[j];
            }
        }
        return i + 1;
    }
};
int main(){
    std::vector<int> nums = {0,0,1,1,1,2,2,3,3,4};

    Solution solution;

    int k = solution.removeDuplicates(nums);

    std::cout << "k = " << k << std::endl;

    std::cout << "Unique elements: ";

    for (int j = 0; j < k; j++){
        std::cout << nums[j] << " ";
    }

    std::cout << std::endl;

    return 0;
}