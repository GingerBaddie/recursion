#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:

    void getSubsets(vector<int>& nums, int i, vector<int>& ans, vector<vector<int>>& allSubsets) {
        if(i == nums.size()) {
            allSubsets.push_back(ans);
            return;
        }

        ans.push_back(nums[i]);
        getSubsets(nums, i + 1, ans, allSubsets);

        ans.pop_back();

        // pruning step to skip the duplicate ones
        int idx = i + 1; 
        while(idx < nums.size() && nums[idx] == nums[idx - 1]) {
            idx++;
        }
        getSubsets(nums, idx, ans, allSubsets);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> allSubsets;
        vector<int> ans;
        sort(nums.begin(), nums.end()); // nlogn

        getSubsets(nums, 0, ans, allSubsets); // 2^n * n
        return allSubsets;    
    }
};


int main()
{

    return 0;
}


