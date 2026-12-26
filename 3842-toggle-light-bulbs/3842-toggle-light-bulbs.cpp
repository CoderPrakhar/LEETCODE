class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> mp;
        vector<int >ans;
        for(int i = 0 ;i<bulbs.size(); i++){
           mp[bulbs[i]] = !mp[bulbs[i]];

        }

        for(auto it: mp){
            if(it.second == true){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin() , ans.end());
        return ans;
    }
};