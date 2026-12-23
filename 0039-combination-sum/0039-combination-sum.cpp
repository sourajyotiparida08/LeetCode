class Solution {
public:
void printCombination(int ind, vector<int>& arr,int target, int sum, vector<int>& ds, vector<vector<int>>& ans){
    if(sum > target) return;
    if(ind == arr.size()){
        if(sum == target){
            ans.push_back(ds);
        }
        return;
    }
    ds.push_back(arr[ind]);
    printCombination(ind, arr, target, sum+arr[ind], ds, ans);
    ds.pop_back();
    printCombination(ind+1, arr, target, sum, ds, ans);
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
       vector<vector<int>> ans;
       vector<int> ds; 
       printCombination(0, candidates,target, 0, ds, ans);
       return ans;
    }
};