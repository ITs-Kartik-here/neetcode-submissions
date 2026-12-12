class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i =0 ; i<nums.size() ; i++){
            mp[nums[i]]++;
        }
        // pehli approach toh ye hai ki iss map ko vector PAIR form pai copy karo and now aab usmai sorting operation use karo the display the biggest one as count jiska jyada ho accordingly
        vector <pair <int ,int>> v (mp.begin()  ,mp.end());
        sort(v.begin() , v.end() , [] (auto&a , auto &b )
        {return  a.second >b.second;
         }); //use of lambda function as well
        
        vector <int> result;
        for (int i=0;i<k;i++){
            result.push_back(v[i].first);
           
        }
        return result ;

        
    }
};
