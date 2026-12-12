struct Trie {
    vector<Trie*> children;
    bool flag = false;

    Trie() : children(26, nullptr) {}
};

class WordDictionary {
    Trie* trie = new Trie();

    bool search(const string& word, int i, Trie* node) {
        if (!node) return false;
        if (i == word.size()) return node->flag;

        if (word[i] == '.') {
            for (Trie* child : node->children) {
                if (child && search(word, i + 1, child)) return true;
            }
            return false;
        }

        return search(word, i + 1, node->children[word[i] - 'a']);
    }

public:
    WordDictionary() {}

    void addWord(string word) {
        Trie* curr = trie;
        for (char c : word) {
            if (!curr->children[c - 'a']) {
                curr->children[c - 'a'] = new Trie();
            }
            curr = curr->children[c - 'a'];
        }
        curr->flag = true;
    }

    bool search(string word) {
        return search(word, 0, trie);
    }
};
