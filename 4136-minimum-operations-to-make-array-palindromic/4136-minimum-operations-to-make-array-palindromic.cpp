#define vi vector<int>

class Solution {
public:
    struct DSU{
        unordered_map<int,int>parent;
        vi size;

        // void init(int n , vi &nums){
        //     size.assign(n , 1);

        //     // for(int i = 0 ;i < n;i++)
        //     //     parent[nums[i]] = nums[i];
        // }

        int findroot(int x){
            if(parent.find(x) == parent.end())
                return parent[x] = x;
            if(parent[x] != x)
                parent[x] = findroot(parent[x]);
            return parent[x];
        }

        void merge(int a , int b){
            a = findroot(a);
            b = findroot(b);

            // if(a == b){
            //     return;
            // }
            // if(size[a] < size[b])
            //     swap(a , b);
            // size[a] += size[b];
            parent[b] = a;
        }
    };
    int minOperations(vector<int>& nums) {
        int n = nums.size();

        DSU dsu;
        // dsu.init(n , nums);

        int ans = 0;
        for(int i = 0;i < n / 2;i++){
            int j = n - i - 1;

            int a = dsu.findroot(nums[i]);
            int b = dsu.findroot(nums[j]);

            if(a != b){
                ans++;
                dsu.merge(nums[i] , nums[j]);
            }
        }
        return ans;
    }
};