class Solution {
    public List<Integer> subsetSums(int[] nums) {
        List<Integer> ans = new ArrayList<>();
        func(0,0,nums , ans);
        return ans;
    }

    private void func(int ind , int sum , int[] nums , List<Integer> ans){
        if (ind == nums.length) {
            // Add the current sum to the ans list
            ans.add(sum);
            return;
        }

        func(ind +1 , sum + nums[ind] , nums , ans);
        func(ind+1 , sum , nums , ans);

    }

    
}
