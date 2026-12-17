class Solution {
public:
    string defangIPaddr(string address) {
        int n = address.length();
        string out = "";

        for(int i = 0; i < n; i++) {
            if(address[i] == '.') {
                out += "[.]";
            }
            else {
                out += address[i];
            }
        }

        return out;
    }
};