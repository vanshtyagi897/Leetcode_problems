class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        int repeated=0;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto it: mp){
            if(it.second>1){
                repeated=it.first;
            }
        }
        //ex: nums=[1,2,2,4]
        int sum=0; //add all numbers except repeated number 1+4 only
        for(int i=0;i<n;i++){
            if(nums[i]==repeated) continue;
            sum+=nums[i];
        }
        sum+=repeated; //add the repeated number once 1+4+2
        //if no number is repeated
        int prevSum = n*(n+1)/2;

        int missing = abs(prevSum-sum);
        return {repeated,missing};
    }
};