class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int n=words.size();
        int m=chars.length();
        int ans=0;
        vector<int> index;
        vector<int> freq(26,0);
        
        for(int j=0;j<m;j++){
            freq[chars[j]-'a']++;
        }

        for(int i=0;i<n;i++){
            vector<int> temp =freq;
            bool good =true;

            for(int j=0;j<words[i].length();j++){
                int x= words[i][j]-'a';
                if(temp[x]>0){
                    temp[x]--;
                }
                else{
                    good =false;
                    break;
                }
            }
            if(good){
                index.push_back(i);
            }
        }
        for(int i=0;i<index.size();i++){
            ans+=words[index[i]].length();
        }
        return ans;
    }
};