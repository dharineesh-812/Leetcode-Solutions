#define vi vector<int>
#define vs vector<string>
#define pb push_back
#define all(x) x.begin() , x.end()
class Solution {
public:
    struct DSU{
        vi parent;
        vi size;

        void init(int n){
            parent.resize(n);
            size.assign(n , 1);

            for(int i = 0;i < n;i++)
                parent[i] = i;
        }
        
        int findroot(int x){
            if(parent[x] == x)
                return x;
            return parent[x] = findroot(parent[x]);
        }

        void merge(int a ,int b){
            a = findroot(a);
            b = findroot(b);

            if(a == b)  
                return ;
            if(size[a] < size[b])
                swap(a , b);
            size[a] += size[b];
            parent[b] = a;
        }
    };
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();

        DSU dsu;
        dsu.init(n);

        vector<vs> ans;
        unordered_map<string , int> mp;
        for(int i = 0; i < n;i++){
            for(int j = 1;j < accounts[i].size();j++){
                string mail = accounts[i][j];
                if(mp.find(mail) == mp.end())
                    mp[mail] = i;
                else
                    dsu.merge(mp[mail] , i);
            }
        }
        vs merged[n];
        for(auto &it : mp){
            string mail = it.first;
            int node = dsu.findroot(it.second);
            merged[node].pb(mail);
        }
        for(int i = 0;i < n;i++){
            if(merged[i].empty())
                continue;
            sort(all(merged[i]));

            vs temp;
            temp.pb(accounts[i][0]);

            for(string mail : merged[i]){
                temp.pb(mail);
            }
            ans.pb(temp);
        }
        return ans;
    }
};