class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        int n = names.size();
        vector<string> ans;
        unordered_map<string,int> mp;
        for(string name : names){
            if(mp.find(name) == mp.end()){
                ans.push_back(name);
                mp[name] = 1;
            }
            else{
                int k = mp[name];
                string newname = name + "(" + to_string(k) + ")";
                while(mp.find(newname) != mp.end()){
                    k++;
                    newname = name + "(" + to_string(k) + ")";
                }
                ans.push_back(newname);
                mp[name] = k + 1;
                mp[newname] = 1;
            }
        }
        return ans;
    }
};