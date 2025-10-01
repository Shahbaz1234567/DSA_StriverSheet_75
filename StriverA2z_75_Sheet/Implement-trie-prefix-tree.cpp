//https://leetcode.com/problems/implement-trie-prefix-tree/

class Trie {
public:
struct TrieNode{
    bool EndofWord;
    TrieNode* child[26];
};

TrieNode* getNode(){
    TrieNode* newNode=new TrieNode();
    newNode->EndofWord=false;
    for(int i=0;i<26;i++){
        newNode->child[i]=NULL;
    }
    return newNode;
}
TrieNode* root;
    Trie() {
        root=getNode();
    }
    
    void insert(string word) {
        TrieNode* curr=root;
        for(int i=0;i<word.size();i++){
            char ch=word[i];
            int idx=ch-'a';
            if(curr->child[idx]==NULL){
                curr->child[idx]=getNode();
            }
            curr=curr->child[idx];
        }
        curr->EndofWord=true;
    }
    
    bool search(string word) {
        TrieNode* curr=root;
        for(int i=0;i<word.size();i++){
            char ch=word[i];
            int idx=ch-'a';
            if(curr->child[idx]==NULL){
                return false;
            }
            curr=curr->child[idx];
        }
        if(curr!=NULL&&curr->EndofWord==true)return true;

        return false;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr=root;
        int i=0;
        for(i=0;i<prefix.size();i++){
            char ch=prefix[i];
            int idx=ch-'a';
            if(curr->child[idx]==NULL){
                return false;
            }
            curr=curr->child[idx];
        }
        if(i==prefix.size())return true;

        return false;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */

 //------------------- Implement Trie ii ------------

// https://leetcode.com/problems/implement-trie-ii-prefix-tree/description/: solution not exact but likely same

class Trie {
public:
struct TrieNode{
    bool EndofWord;
    TrieNode* child[26];
};

TrieNode* getNode(){
    TrieNode* newNode=new TrieNode();
    newNode->EndofWord=false;
    for(int i=0;i<26;i++){
        newNode->child[i]=NULL;
    }
    return newNode;
}
TrieNode* root;
    Trie() {
        root=getNode();
    }
    
    void insert(string word) {
        TrieNode* curr=root;
        for(int i=0;i<word.size();i++){
            char ch=word[i];
            int idx=ch-'a';
            if(curr->child[idx]==NULL){
                curr->child[idx]=getNode();
            }
            curr=curr->child[idx];
        }
        curr->EndofWord=true;
    }
    
    bool search(string word) {
        TrieNode* curr=root;
        for(int i=0;i<word.size();i++){
            char ch=word[i];
            int idx=ch-'a';
            if(curr->child[idx]==NULL){
                return false;
            }
            curr=curr->child[idx];
        }
        if(curr!=NULL&&curr->EndofWord==true)return true;

        return false;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr=root;
        int i=0;
        for(i=0;i<prefix.size();i++){
            char ch=prefix[i];
            int idx=ch-'a';
            if(curr->child[idx]==NULL){
                return false;
            }
            curr=curr->child[idx];
        }
        if(i==prefix.size())return true;

        return false;
    }
    
    // Helper function to check if a node has any children
    bool hasChildren(TrieNode* node) {
        for(int i = 0; i < 26; i++) {
            if(node->child[i] != NULL) {
                return true;
            }
        }
        return false;
    }
    
    // Helper function for recursive erase
    bool eraseHelper(TrieNode* node, string word, int index) {
        // Base case: reached end of word
        if(index == word.size()) {
            // If word doesn't exist, return false
            if(!node->EndofWord) {
                return false;
            }
            
            // Mark end of word as false
            node->EndofWord = false;
            
            // If node has no children, it can be deleted
            return !hasChildren(node);
        }
        
        char ch = word[index];
        int idx = ch - 'a';
        TrieNode* childNode = node->child[idx];
        
        // If character doesn't exist, word is not in trie
        if(childNode == NULL) {
            return false;
        }
        
        // Recursively delete from child
        bool shouldDeleteChild = eraseHelper(childNode, word, index + 1);
        
        // If child should be deleted, delete it
        if(shouldDeleteChild) {
            delete childNode;
            node->child[idx] = NULL;
            
            // Return true if current node should be deleted
            // (no children and not end of another word)
            return !node->EndofWord && !hasChildren(node);
        }
        
        return false;
    }
    
    void erase(string word) {
        if(word.empty()) return;
        eraseHelper(root, word, 0);
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 * obj->erase(word);
 */