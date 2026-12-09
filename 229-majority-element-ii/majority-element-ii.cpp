class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();

        // for(int i=0; i<n; i++){
        //     int cnt =0;
        //     for(int j=0; j<n; j++){
        //         if(nums[j] == nums[i]){
        //             cnt++;
        //         }
        //     }
        //     if(cnt > (n/3)) return {nums[i]};
        // }
        // return {-1, -1};
         vector<int> ls;
         int min = (int) (n/3) +1 ;
         map<int, int>mp;
        for(int i=0; i<n; i++){
            mp[nums[i]]++;

            if(mp[nums[i]] == min ){
                ls.push_back(nums[i]);
            }
        //    if(nums[i] == 2) break;
           
         }
          sort(ls.begin(), ls.end());
      



             return ls;
      
       
    

        
    }
};