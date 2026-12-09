#include <iostream>
#include <memory>
#include <string>

struct TrieNode {
    std::unique_ptr<TrieNode> children[26];
    bool terminal = false;
};

class Trie {
    TrieNode root;

public:
    void insert(const std::string& word) {
        TrieNode* node = &root;
        for (char character : word) {
            int index = character - 'a';
            if (!node->children[index]) {
                node->children[index] = std::make_unique<TrieNode>();
            }
            node = node->children[index].get();
        }
        node->terminal = true;
    }

    bool contains(const std::string& word) const {
        const TrieNode* node = &root;
        for (char character : word) {
            int index = character - 'a';
            if (!node->children[index]) {
                return false;
            }
            node = node->children[index].get();
        }
        return node->terminal;
    }
};

int main() {
    Trie trie;
    trie.insert("data");
    trie.insert("structure");

    std::cout << std::boolalpha
              << trie.contains("data") << ' '
              << trie.contains("dat") << '\n';
}
