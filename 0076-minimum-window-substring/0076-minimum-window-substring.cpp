class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char,int> mp;
        int m = s.length() , n = t.length();

        for(int i = 0;i < n;i++){
            mp[t[i]]++;
        }

        int total = 0 , l = 0 , len = 1e9 , st = 0;
        string str ="";

        for(int r = 0;r < m;r++){
            if(mp[s[r]] > 0)
                total++;
            mp[s[r]]--;

            while(total == n){
                if(len > r - l + 1){
                    len = r - l + 1;
                    st = l;
                }
                if(mp.count(s[l])){
                    mp[s[l]]++;
                    if(mp[s[l]] > 0)
                        total--;
                }
                l++;
            }           
        }
        if(len == 1e9)
            return "";
        return s.substr(st , len);
    }
};