
class Solution {
public:
    bool buddyStrings(string s, string goal) {
        int n = s.length();
        int m = goal.length();

        if(n != m) {
            return false;
        }

        if(s == goal) {
            unordered_map<char,int> mp;

            for(int i = 0; i < n; i++) {
                mp[s[i]]++;

                if(mp[s[i]] > 1) {
                    return true;
                }
            }

            return false;
        }

        vector<int> v;

        for(int i = 0; i < n; i++) {
            if(s[i] != goal[i]) {
                v.push_back(i);
            }
        }

        if(v.size() != 2) {
            return false;
        }

        swap(s[v[0]], s[v[1]]);

        return s == goal;
    }
};
