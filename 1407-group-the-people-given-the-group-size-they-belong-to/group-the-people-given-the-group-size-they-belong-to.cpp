class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        vector<vector<int>>result;
        unordered_map<int,int>mp;
        for(int i=0;i<groupSizes.size();i++){
            mp[groupSizes[i]]++;
        }
        vector<bool>check(groupSizes.size(),false);
        for(auto x : mp){
            int size = x.first;
            while(mp[size]>0){
                vector<int>v(x.first);
                int idx  = 0;
                for(int i=0;i<groupSizes.size();i++){
                    if(groupSizes[i]==x.first && check[i]==false){
                        v[idx++] = i;
                        check[i] = true;
                    }
                    if(idx == v.size()){
                        break;
                    }
                }
                mp[size] -= size;
                result.push_back(v);
            }
        }
        return result;
    }
};