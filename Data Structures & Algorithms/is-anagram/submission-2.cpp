#include <unordered_map>

class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> letters;

        for (char letter : s) {
            if (letters.count(letter) == 0) {
                letters[letter] = 1;
            } else {
                letters[letter]++;
            }
        }

        for (char letter : t) {
            if (letters.count(letter) == 0) {
                return false;
            }
            letters[letter]--;
        }

        for (const auto& [key, value] : letters) {
            if (value != 0) {
                return false;
            }
        }

        return true;
    }
};
