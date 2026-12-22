
class Solution {
public:
    string reverseVowels(string s) {
        int left = 0, right = s.size() - 1;

        auto isVowel = [](char c) {
            return string("aeiouAEIOU").find(c) != string::npos;
        };

        while (left < right) {
            while (left < right && !isVowel(s[left]))
                left++;

            while (left < right && !isVowel(s[right]))
                right--;

            swap(s[left], s[right]);

            left++;
            right--;
        }

        return s;
    }
};
