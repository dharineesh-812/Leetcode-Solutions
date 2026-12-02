class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i = left;i <= right;i++){
            if(i < 10)
                ans.push_back(i);
            else if(i % 10 == 0)
                continue;
            else{
            int x = i;
            bool found = false;
            while(x > 0){
                int n = x % 10;
                if(n == 0 || i % n != 0){
                    found = true;
                    break;
                }
                x /= 10;
            }
            if(!found)
                ans.push_back(i);
            }
        }
        return ans;
    }
};