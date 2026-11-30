class Solution {
public:
    int rev(string n){
        int i = 0 , j = n.length() - 1;
        while(i < j){
            swap(n[i] , n[j]);
            i++;
            j--;
        }
        return stoi(n);
    }
    int findMirrorException(vector<int>& nums) {
        int ans = -1;
        unordered_set<int> st(nums.begin() , nums.end());
        for(int i = 0;i < nums.size();i++){
            int r = rev(to_string(nums[i])); 
            if(st.find(r) == st.end())
                ans = nums[i];
        }
        return ans;
    }
};