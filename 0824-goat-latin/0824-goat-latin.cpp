
class Solution {
public:
    string toGoatLatin(string sentence) {

        stringstream ss(sentence);
        string word;
        string ans = "";
        int count = 1;

        while (ss >> word) {

            char ch = tolower(word[0]);

            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {

                word += "ma";
            }

            else {
                char first = word[0];

                word.erase(0, 1);

                word += first;
                word += "ma";
            }

            word += string(count, 'a');

            if (count > 1) {
                ans += " ";
            }

            ans += word;

            count++;
        }

        return ans;
    }
};
