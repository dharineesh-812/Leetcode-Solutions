class TrieNode{
public:
    bool isEnd;
    TrieNode *child[26];

    TrieNode(){
        for(auto &a : child)
            a = nullptr;
        isEnd = false;
    }
};
class WordDictionary {
public:
    TrieNode *root;
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode *p = root;

        for(char c : word){
            int i = c - 'a';
            if(!p -> child[i])
                p -> child[i] = new TrieNode();
            p = p -> child[i];
        }
        p -> isEnd = true;
    }
    bool dfs(string word , int i , TrieNode* p){
        if(i == word.length())
            return p -> isEnd;
        char c = word[i];

        if(c == '.'){
            for(TrieNode* it : p -> child){
                if(it != NULL && dfs(word , i + 1 , it))
                    return true;
            }
            return false;
        }
        int letter = c - 'a';

        if(p -> child[letter] == NULL)
            return false;
        return dfs(word , i + 1 , p -> child[letter]);
    }
    bool search(string word) {
        return dfs(word , 0 , root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */