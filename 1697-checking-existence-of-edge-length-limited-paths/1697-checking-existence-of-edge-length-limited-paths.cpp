#define vi vector<int>


class Solution {
public:
    struct DSU{
        vi parent , size;

        void init(int n){
            size.resize(n , 1);
            parent.resize(n);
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
            
            if(size[a] < size[b])
                swap(a , b);
            size[a] += size[b];
            parent[b] = a;
        }
    };
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries) {
        DSU dsu;
        dsu.init(n);

        for(int i = 0;i < queries.size();i++)
            queries[i].push_back(i);
        
        sort(queries.begin() , queries.end() , [](vector<int> &a , vector<int> &b){
            return a[2] < b[2];
        });
        sort(edgeList.begin() , edgeList.end() , [](vector<int> &a , vector<int> &b){
            return a[2] < b[2];
        });

        int i = 0;
        vector<bool> res(queries.size() , false);

        for(vector<int> &q : queries){

            while(i < edgeList.size() && edgeList[i][2] < q[2]){
                dsu.merge(edgeList[i][0] , edgeList[i][1]);
                i++;
            }
            if(dsu.findroot(q[0]) == dsu.findroot(q[1]))
                res[q[3]] = true;                
        }
        return res;
    }
};