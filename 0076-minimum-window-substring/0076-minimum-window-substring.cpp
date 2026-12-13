class Solution {
public:
    string minWindow(string s, string t) {

        if (s.length() < t.length()) {
            return "";
        }
        unordered_map<char, int> mp;
        for (char ch : t) {
            mp[ch]++;
        }

        int required = mp.size();
        int formed = 0;

        unordered_map<char, int> window;

        int left = 0;
        int minLength = INT_MAX;
        int startIndex = 0;

        for (int right = 0; right < s.length(); right++) {

            char ch = s[right];

            window[ch]++;

            if (mp.count(ch) && window[ch] == mp[ch]) {
                formed++;
            }
            while (formed == required) {

                int currentLength = right - left + 1;
                if (currentLength < minLength) {
                    minLength = currentLength;
                    startIndex = left;
                }

                char leftChar = s[left];

                window[leftChar]--;

                if (mp.count(leftChar) &&
                    window[leftChar] < mp[leftChar]) {
                    formed--;
                }

                left++;
            }
        }
        if (minLength == INT_MAX) {
            return "";
        }
        return s.substr(startIndex, minLength);
    }
};