class Solution {
public:

    vector<vector<int>>res ;
    vector<int>tmp ;

    void solver(TreeNode* root,int target){
        if(root== nullptr) return  ;
        int curval = root->val ;

        tmp.push_back(curval) ;
        if(root->val==target && root->left==nullptr && root->right == nullptr) {
            res.push_back(tmp) ;
        }

        
        solver(root->left,target-curval);
        solver(root->right,target-curval) ;
        tmp.pop_back() ;

    }
    
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
       solver(root,targetSum) ;

       return res ;
    }
};