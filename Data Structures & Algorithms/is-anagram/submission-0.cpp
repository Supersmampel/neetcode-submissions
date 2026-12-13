class Solution {
public:
    bool isAnagram(string s, string t) {
        std::array<int, 256> chars1 = {0};
        std::array<int, 256> chars2 = {0};

        for (unsigned char letter1 : s) {
            chars1[letter1] += 1;
        }
        for (unsigned char letter2 : t) {
            chars2[letter2] += 1;
        }
        return chars1 == chars2;
    }
};
