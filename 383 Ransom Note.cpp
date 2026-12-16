class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if(magazine.size() < ransomNote.size()) {
            return false;
        }

        int letters[26] = {0};

        for(int i : magazine) {
            letters[i - 'a']++;
        }

        for(int i : ransomNote) {
            if(--letters[i - 'a'] < 0) {
                return false;
            }
        }

        return true;
    }
};