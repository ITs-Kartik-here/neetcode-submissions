class Solution {
public:

    string encode(vector<string>& strs) {
        string result="";
        for (string s :strs){
        result +=to_string (s.length()) + "#" + s;
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i =0;
        while (i<s.length()){
            int j=i;
            while (s[j]!='#'){
                j++;
            }
            string len =s.substr(i,j-i);
            int length =stoi(len);

            string word = s.substr(j+1,length);
            result.push_back(word);
            i=j+1+length;
        }
        return result;
    }
};
