#define vi vector<int> 

class Solution {
public:
    struct DSU{
        vi parent;
        vi size;

        void init(int n){
            parent.resize(n + 1);
            size.assign(n + 1 , 1);
            for(int i = 0;i < n;i++)
                parent[i] = i;
        }

        int findroot(int x){
            if(parent[x] == x)
                return x;
            return  parent[x] = findroot(parent[x]);
        }

        void merge(int a , int b){
            a = findroot(a);
            b = findroot(b);

            if(a == b)
                return ;
            if(size[a] < size[b])
                swap(a , b);
            
            parent[b] = a;
            size[a] += size[b];
        }
    };
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();

        DSU dsu;
        dsu.init(n);
        
        unordered_map<int,int> rowS , colS;

        for(int i = 0;i < n;i++){
            int row = stones[i][0];
            int col = stones[i][1];

            if(rowS.count(row))
                dsu.merge(i , rowS[row]);
            else
                rowS[row] = i;

            if(colS.count(col))
                dsu.merge(i , colS[col]);
            else
                colS[col] = i;
        }
        int com = 0;
        for(int i = 0;i < n;i++){
            if(dsu.findroot(i) == i)
                com++;
        }
        return n - com;
    }
};