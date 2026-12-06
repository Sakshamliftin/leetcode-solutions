class Solution {
    private:
    void allperms(int pos,vector<int>&nums,vector<vector<int>>&res){
        // base case
        if(pos==nums.size()) {
            res.push_back(nums) ;
            return ;
        }

        // recursive case   
        unordered_set<int>st ; 
        for(int i=pos;i<nums.size();i++){
            if(st.find(nums[i])!=st.end()) continue ;

            st.insert(nums[i]) ;
            swap(nums[i],nums[pos]) ;
            allperms(pos+1,nums,res) ;
            swap(nums[i],nums[pos]) ;
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>>res ;
        allperms(0,nums,res) ;
        
        return res ;
    }
};