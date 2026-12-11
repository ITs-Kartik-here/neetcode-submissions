class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size()!=t.size()){
            return false;
        }
        unordered_map<char,int> mp;
       for(int freq =0 ; freq<s.size();freq++){
        mp[s[freq]]++;
        mp[t[freq]]--;
       }
       for(auto x:mp){
        if(x.second != 0){
            return false;
        }
       }
       return true;

    }
};
