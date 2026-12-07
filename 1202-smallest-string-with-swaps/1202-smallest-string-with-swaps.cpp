#define vi vector<int>
#define vc vector<char>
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

        void merge(int a , int b){
            a = findroot(a);
            b = findroot(b);

            if(a == b)
                return ;
            if(size[a] < size[b]){
                swap(a , b);
            }
            size[a] += size[b];
            parent[b] = a;
        }
    };
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        unordered_map<int , vc> mp;
        int n = s.length();
        string ans(n , '.');
        
        DSU dsu;
        dsu.init(n);

        for(vi p : pairs){
            dsu.merge(p[0] , p[1]);
        }
        for(int i = 0;i < n;i++){
            mp[dsu.findroot(i)].push_back(s[i]);
        }
        for(auto &it : mp){
            sort(it.second.rbegin() , it.second.rend());
        }
        for(int i = 0;i < n;i++){
            ans[i] = mp[dsu.findroot(i)].back();
            mp[dsu.findroot(i)].pop_back();
        }
        return ans;
    }
};