class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>ans;
        vector<bool>visited(nums.size(),false);

        permutation(nums,temp,ans,visited);
        return ans;
    }



    void permutation(vector<int>&nums,vector<int>&temp,vector<vector<int>>&ans,vector<bool>visited){
        
        if(temp.size()==nums.size()){
            ans.push_back(temp);
            return;
        }

        for(int i=0;i<nums.size();i++){
            if(visited[i]==false){
                visited[i]=true;
                temp.push_back(nums[i]);
                permutation(nums,temp,ans,visited);
                temp.pop_back();
                visited[i]=false;
            }

           


        }

        

    }
};