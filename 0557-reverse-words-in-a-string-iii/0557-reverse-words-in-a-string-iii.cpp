class Solution {
public:
    string reverseWords(string s) {
        long long n=s.length();
        long long start=0;
        for(long long i=0;i<=n;i++){
            if(i == n || s[i] == ' '){
               reverse(s.begin() + start, s.begin() + i);
                start = i + 1;
               }
             }
        
        return s;
    }
};