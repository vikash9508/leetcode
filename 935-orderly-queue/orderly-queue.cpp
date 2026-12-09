class Solution {
public:
    string orderlyQueue(string s, int k) {
        if(k > 1) {
            sort(s.begin(), s.end());
            return s;
        }

        string result = s;
        int n = s.size();

        for(int i = 1; i < n; i++) {
            rotate(s.begin(), s.begin() + 1, s.end());
            result = min(result, s);
        }

        return result;
    }
};