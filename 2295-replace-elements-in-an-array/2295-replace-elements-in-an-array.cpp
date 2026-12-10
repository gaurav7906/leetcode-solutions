class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n = nums.size();
        for(int i = 0;i<n;i++)
        {
            mp[nums[i]]=i;
        }
        for (auto i : operations){
            int oldval = i[0];
            int newval = i[1];
            int index  = mp[oldval];
            nums[index] = newval;
            mp.erase(oldval);
            mp[newval] = index;
        }
        return nums;
    }
    //     for (int i= 0;i<nums.size();i++){
    //         int key = nums[i];
    //         while (mp.find(key)!=mp.end()){
    //             int replacedval = mp[key];
    //             key = replacedval;
    //         }
    //         nums[i] = key;
    //     }
    //     return nums;
    // }
};