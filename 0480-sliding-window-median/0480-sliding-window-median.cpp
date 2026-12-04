class Solution {
public:
    multiset<double> st1 , st2;

    void check(){
        while(st1.size() > st2.size() + 1){
            st2.insert(*st1.rbegin());
            st1.erase(prev(st1.end()));
        }
        while(st2.size() > st1.size()){
            st1.insert(*st2.begin());
            st2.erase(st2.begin());
        }
    }
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<double> ans;
        int l = 0;
        for(int r = 0;r < n;r++){
            if(st1.empty() || nums[r] <= *st1.rbegin())
                st1.insert(nums[r]);
            else
                st2.insert(nums[r]);
            check();
            if(r - l + 1 > k){
                if(st1.find(nums[l]) != st1.end()){
                    st1.erase(st1.find(nums[l]));
                }
                else if(st2.find(nums[l]) != st2.end()){
                    st2.erase(st2.find(nums[l]));
                }
                l++;
            }
            check();
            if(!st1.empty() && r - l + 1 == k){
                if(k % 2 == 0){
                    double sum = *st1.rbegin() + *st2.begin();
                    ans.push_back(sum / 2);
                }
                else
                    ans.push_back(*st1.rbegin());
            }
                
        }
        return ans;
    }
};