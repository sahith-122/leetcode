class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        int n=words.size();
           string morse[26] = {
            ".-", "-...", "-.-.", "-..", ".", "..-.",
            "--.", "....", "..", ".---", "-.-", ".-..",
            "--", "-.", "---", ".--.", "--.-", ".-.",
            "...", "-", "..-", "...-", ".--", "-..-",
            "-.--", "--.."
        };
        set< string > st;
        for(int i=0;i<n;i++){
            string transformed ="";
            for(int j=0;j<words[i].length();j++){
                int index=words[i][j]-'a';
                transformed+=morse[index];
            }
            st.insert(transformed);
        } 
        return st.size();
         
    }
};