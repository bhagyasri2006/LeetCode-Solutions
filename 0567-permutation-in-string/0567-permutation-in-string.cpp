class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.size();
        int n = s2.size();
        if (k > n) return false;
        unordered_map<char, int> s1Count;
        unordered_map<char, int> wC;
        for (int i = 0; i < k; i++) {
            s1Count[s1[i]]++;
            wC[s2[i]]++;
        }
        for (int i = k; i < n; i++) {
            if (s1Count == wC) return true;
            wC[s2[i]]++;
            wC[s2[i - k]]--;
            if (wC[s2[i - k]] == 0)   wC.erase(s2[i - k]);
        }
        return s1Count == wC;
    }
};